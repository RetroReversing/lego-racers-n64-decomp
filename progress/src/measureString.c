typedef struct { u16 unk[5]; u16 advance; } Glyph;
typedef struct { char pad[0x14]; s32 spaceWidth; s32 lineHeight; s32 gap; s32 unk1c; Glyph *glyphs; } FontInfo;

u32 strlen(u8 *s);
s32 findGlyphIndex(FontInfo *font, u16 c);

/* Measures text in the font: *height gets the line height, and *width gets the advance of the string minus the trailing gap. Null text sets both to 0. */
void measureString(FontInfo *font, u8 *text, s32 *width, s32 *height) {
    if (text == NULL) {
        if (width) *width = 0;
        if (height) *height = 0;
        return;
    }
    if (height) *height = font->lineHeight;
    if (width) {
        u32 i;
        s32 x;
        u32 n = strlen(text);

        x = 0;
        for (i = 0; i < n; i++) {
            if (text[i] == ' ') {
                x += font->spaceWidth + font->gap;
            } else {
                x += font->glyphs[findGlyphIndex(font, text[i])].advance + font->gap;
            }
        }
        x -= font->gap;
        if (x < 0) *width = 0;
        else *width = x;
    }
}
