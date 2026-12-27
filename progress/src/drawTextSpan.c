typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { u16 *s; u16 z, st, en; } S; extern u8 glyphRunBuf[]; u16 *textCharPtr(S *, s32); u8 findGlyphIndex(void *, u16); s32 drawGlyphRun(void *, u32, s32, s32, s32, f32, f32, s32, s32);
static __inline__ u16 size(S *s) { return s->en - s->st; }
/* Draws a text span in runs of up to 0x80 glyphs: each character is mapped to its font glyph index, the run is drawn, and x advances past it. */
void drawTextSpan(void *font, S *text, s32 surface, s32 x, s32 y, f32 sx, f32 sy, s32 clip, s32 extra) {
    u32 remaining;
    u32 offset, chunk, i;

    if (size(text) == 0) return;
    remaining = size(text);
    for (offset = 0; remaining != 0; offset += chunk) {
        if (remaining > 0x80) {
            chunk = 0x80;
            remaining -= 0x80;
        } else {
            chunk = remaining;
            remaining = 0;
        }
        for (i = 0; i < chunk; i++) {
            glyphRunBuf[i] = findGlyphIndex(font, *textCharPtr(text, offset + i));
        }
        x = drawGlyphRun(font, chunk, surface, x, y, sx, sy, clip, extra);
    }
}
