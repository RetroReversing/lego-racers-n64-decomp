typedef struct { u16 *d; u16 cap, start, end; } G; u16 *textCharPtr(G *, s32);
typedef struct { u16 a[5]; u16 advance; } GL; typedef struct { char p[0x14]; s32 spaceWidth, lineHeight, gap, z; GL *glyphs; } T; s32 findGlyphIndex(T *, u16);

/* Measures a text string in a font: height is the font's line height, and width is the sum of glyph advances plus letter gaps (spaces use the space width). Either output may be null. */
void measureTextWidth(T *font, G *text, s32 *width, s32 *height) { if (text == 0) { if (width) *width = 0; if (height) *height = 0; return; } if (height) *height = font->lineHeight; if (width) { u32 i; s32 x; u32 n = (u16)(text->end - text->start); x = 0; for (i = 0; i < n; i++) { if (*textCharPtr(text, i) == ' ') x += font->spaceWidth + font->gap; else x += font->glyphs[findGlyphIndex(font, *textCharPtr(text, i))].advance + font->gap; } x -= font->gap; if (x < 0) *width = 0; else *width = x; } }
