typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VEntry;
#define VCALL(o, v, k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VEntry e[60]; } VTable;
typedef struct { s32 left, top, right, bottom; } Rect;
typedef struct { char pad[4]; u16 page, x, y, width; } GlyphInfo;
typedef struct {
    u32 pageCount;
    char pad0[0x14];
    s32 lineHeight;
    s32 glyphSpacing;
    char pad1[4];
    GlyphInfo *glyphs;
    char pad2[0x14];
    VTable *vtable;
} Font;
extern u8 glyphRunBuf[];
s32 clipRectToSurface(Font *, void *, Rect *, Rect *);
void clampRectToLimit(Font *, Rect *, Rect *, Rect *, f32, f32);

/* Draws len characters of text, taken from glyphRunBuf, starting at x, y and
 * scaled by sx and sy. Each page of the font is drawn in turn, and characters
 * are clipped to clip. Returns the x position after the run. */
s32 drawGlyphRun(Font *font, u32 len, void *text, s32 x, s32 y, f32 sx, f32 sy, Rect *clip)
{
    Rect src, dst, clipRect;
    s32 cx = 0;
    s32 y2;
    u32 pg, k;
    s32 drawn;
    f32 fx, gap, ix, iy;

    if (sx <= 0.0f || sy <= 0.0f) return x;
    if (!clipRectToSurface(font, text, clip, &clipRect)) return x;
    if (clipRect.right < x) return x;
    if (clipRect.bottom < y) return x;
    y2 = y + (s32)(sy * (f32)font->lineHeight);
    if (y2 < clipRect.top) return x;
    gap = sx * (f32)font->glyphSpacing;
    ix = 1.0f / sx;
    iy = 1.0f / sy;
    VCALL(font, vtable, 4), text, len);
    for (pg = 0; pg < font->pageCount; pg++) {
        drawn = 0;
        cx = x;
        fx = (f32)cx;
        for (k = 0; k < len; k++) {
            u32 ch = glyphRunBuf[k];
            f32 w;

            dst.left = cx;
            if (!(cx < clipRect.right)) break;
            w = sx * (f32)font->glyphs[ch].width;
            dst.right = cx + (s32)w;
            fx += w + gap;
            cx = (s32)fx;
            if (font->glyphs[ch].page == pg && dst.right >= clipRect.left) {
                dst.top = y;
                dst.bottom = y2;
                src.left = font->glyphs[ch].x;
                src.top = font->glyphs[ch].y;
                src.right = src.left + font->glyphs[ch].width;
                src.bottom = src.top + font->lineHeight;
                clampRectToLimit(font, &clipRect, &src, &dst, ix, iy);
                if (!drawn) {
                    VCALL(font, vtable, 5), pg);
                    drawn = 1;
                }
                VCALL(font, vtable, 6), &src, &dst);
            }
        }
    }
    VCALL(font, vtable, 7));
    return cx;
}
