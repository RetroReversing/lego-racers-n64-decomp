#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { s32 left, top, right, bottom; } Rect;

void centerRectWithin(void *parent, void *outer, void *inner);
/* Parent layout flag: a flag word at +0x10 of the object stored at parent +0x58. */
#define SNAP_FLAG I(F(char*,parent,0x58),0x10)

static __inline__ s32 alignUp(s32 value, s32 step) { s32 result = value - 1; result += step; result /= step; result *= step; return result; }

/* Places obj in its parent's row: the left edge starts at the previous sibling's right edge
 * (+0x38), and the width comes from the object's bounds, or the parent span when snapping. */
void placeAfterPrevSibling(char *parent, char *obj) {
    Rect placed, bounds;
    s32 width;

    bounds = F(Rect,obj,0x30);
    if (SNAP_FLAG) width = I(parent,0x38) - I(parent,0x30);
    else width = bounds.right - bounds.left;
    if (I(obj,0xc)) {
        s32 prevRight = I(F(char*,obj,0xc),0x38);
        placed.left = prevRight;
        if (SNAP_FLAG) placed.left = alignUp(prevRight, width);
    } else placed.left = 0;
    placed.top = bounds.top;
    placed.bottom = bounds.bottom;
    placed.right = placed.left + width;
    if (SNAP_FLAG) centerRectWithin(parent, &placed, &bounds);
    else bounds = placed;
    VCO(obj,0x54,5), &bounds);
}
