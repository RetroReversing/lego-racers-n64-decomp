extern u8 glyphRunBuf[]; u8 findGlyphIndex(void *, u16); s32 drawGlyphRun(void *, u32, s32, s32, s32, f32, f32, s32, s32);
/* Draws a NUL-terminated string through the font: glyph indices are gathered into glyphRunBuf in runs of up to
 * 128 and each run is drawn, advancing x. */
void drawString(void *font, u8 *text, s32 a, s32 startX, s32 b, f32 scaleX, f32 scaleY, s32 c, s32 d) {
    s32 x = startX;
    u8 *s = text;
    u32 i;
    while (*s) {
        i = 0;
        while (*s != 0) {
            if (i >= 0x80) break;
            glyphRunBuf[i] = findGlyphIndex(font, *s);
            s++;
            i++;
        }
        x = drawGlyphRun(font, i, a, x, b, scaleX, scaleY, c, d);
    }
}
