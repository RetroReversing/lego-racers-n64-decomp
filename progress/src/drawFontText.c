typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[10]; } VT;
typedef struct { u16 code; u8 p[10]; } Glyph;
typedef struct { u8 b[4]; } Rgba;
typedef struct { u8 pad[0x20]; u32 glyphCount; Glyph *glyphs; s32 styleFlags; u8 p2[8]; Rgba color; u8 p3[4]; VT *vt; } Font;
#define VC(o, k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
extern u8 *gDefaultFontText;
void allocGlyphs(Font *, s32);
void drawFontText(Font *font, void *a1, void *a2, u8 *color, u8 *str, s32 count) {
    u32 i;
    /* Copies str into the font's glyph buffer (gDefaultFontText if str is null), sets the style and colour, then draws through vtable slot 1. */
    if (font->glyphs != 0) {
        VC(font, 9));
    }
    if (str == 0) {
        str = gDefaultFontText;
        count = 0x3F;
    }
    allocGlyphs(font, count + 1);
    font->glyphs[0].code = 0x20;
    for (i = 1; i < font->glyphCount; i++) {
        font->glyphs[i].code = str[i - 1];
    }
    font->styleFlags = 8;
    if (color != 0) {
        font->styleFlags = 0x28;
        font->color.b[0] = color[0];
        font->color.b[1] = color[1];
        font->color.b[2] = color[2];
        font->color.b[3] = color[3];
    }
    VC(font, 1), a1, a2);
}
