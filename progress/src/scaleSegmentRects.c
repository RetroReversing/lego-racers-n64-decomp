#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define FF(p,o) F(f32,p,o)
#define PP(p,o) F(u8 *,p,o)
typedef struct { f32 x0, h, x1, z; s32 rect[4]; f32 cx, cz, minExtent; u8 p[0xA4]; } SegmentRect;
typedef struct {
    u8 pad00[0x30];
    s32 left, top, right, bottom;   /* 0x30: bounds of the whole set */
    f32 sx, sy;                     /* 0x40: scale from pixels to normalized units */
    u8 pad48[0x18];
    s32 count;                      /* 0x60 */
    u8 pad64[0x18];
    SegmentRect *segs;              /* 0x7C */
    u8 *viewport;                   /* 0x80: width at 0x14, height at 0x18 */
} SegmentRectSet;

/* Converts each segment's pixel rect into normalized coordinates centred on the set's bounds, and sets its centre and smaller extent. */
void scaleSegmentRects(SegmentRectSet *set) {
    s32 i;
    SegmentRect *seg = set->segs;
    s32 width, originX;

    width = set->right - set->left;
    set->sx = 2.0f * FF(set->viewport, 0x14) / (f32)width;
    set->sy = 2.0f * FF(set->viewport, 0x18) / (f32)(set->bottom - set->top);
    originX = -(width >> 1);

    for (i = 0; i < set->count; i++, seg++) {
        f32 segWidth;
        seg->x0 = (f32)(originX + seg->rect[0]) * set->sx;
        seg->x1 = seg->x0 + (f32)(seg->rect[2] - seg->rect[0]) * set->sx;
        seg->h = (f32)(seg->rect[3] - seg->rect[1]) * set->sy;
        seg->z = 0.0f;
        seg->cx = (seg->x1 + seg->x0) * 0.5f;
        seg->cz = 0.0f;
        segWidth = seg->x1 - seg->x0;
        if (seg->h < segWidth) seg->minExtent = seg->h;
        else seg->minExtent = segWidth;
    }
}
