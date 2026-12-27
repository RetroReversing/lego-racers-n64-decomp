typedef struct { char p[4]; u16 pg, x, y, w; } Glyph;
typedef struct { char p[0x14]; s32 spaceAdvance, baseY, letterSpacing, x20; Glyph *glyphs; } FontInfo;
typedef struct { char p[6]; u16 first, end; } TextRun;
u16 *textCharPtr(TextRun *, u32);
u32 findGlyphIndex(FontInfo *, u16);
static __inline__ f32 ceilF(f32 x) { f32 r = (f32)(s32)x; if (r < x) r += 1.0f; return r; }
static __inline__ f32 floorF(f32 x) { f32 r = (f32)(s32)x; if (x < r) r -= 1.0f; return r; }

/* Measures how a text run lays out when wrapped to wrapWidth: outputs the widest line
 * (outWidth) and the total height (outHeight), breaking lines at spaces and newlines. */
void measureTextBlock(FontInfo *font, TextRun *s, s32 wrapWidth, s32 y, f32 sx, f32 sy, u32 *outWidth, s32 *outHeight) {
    s32 spacing;
    u32 i, n, lineW, wordW, lastBreak;
    u8 atLineStart;

    *outHeight = 0;
    *outWidth = 0;
    atLineStart = 1;
    if (s == 0) return;
    n = (u16)(s->end - s->first);
    if (n == 0) return;
    if (y < 0) *outHeight = ceilF((f32)-y * sy);
    wrapWidth = floorF((f32)wrapWidth / sx);
    y = ceilF(sy * (f32)(y + font->baseY));
    *outHeight += y;
    i = 0;
    while (i < n) {
        lineW = 0;
        if (!atLineStart) {
skipSpace:
            if (*textCharPtr(s, i) == 0x20) { i++; goto skipSpace; }
        }
        atLineStart = 0;
        lastBreak = i;
        wordW = 0;
        for (;;) {
            s32 ok = lineW <= wrapWidth && i < n && *textCharPtr(s, i) != 10 && *textCharPtr(s, i) != 13;
            u16 ch;
            s32 adv;
            if (!ok) break;
            ch = *textCharPtr(s, i);
            if (ch == 0x20) {
                if (wordW != 0 && *textCharPtr(s, i - 1) != 0x20) {
                    lastBreak = i;
                    wordW = 0;
                }
                do { adv = font->spaceAdvance; } while (0);
            } else do { adv = font->glyphs[findGlyphIndex(font, ch)].w; } while (0);
            do { adv += font->letterSpacing; } while (0);
            do { } while (0);
            i++;
            wordW += adv;
            lineW += adv;
        }
        if (wrapWidth < lineW) {
            if (wordW == lineW) {
                lastBreak++;
                while (wrapWidth < lineW && lastBreak < i) {
                    u16 ch;
                    s32 adv;
                    i--;
                    ch = *textCharPtr(s, i);
                    if (ch == 0x20) do { adv = font->spaceAdvance; } while (0);
                    else do { adv = font->glyphs[findGlyphIndex(font, ch)].w; } while (0);
                    do { spacing = font->letterSpacing; lineW -= adv + spacing; } while (0);
                }
            } else {
                i = lastBreak;
                lineW -= wordW;
            }
        }
        spacing = font->letterSpacing;
        lineW -= spacing;
        if (*outWidth < lineW) *outWidth = lineW;
        if (*textCharPtr(s, i) == 13) { i++; atLineStart = 1; }
        if (*textCharPtr(s, i) == 10) { i++; atLineStart = 1; }
        if (i < n) *outHeight += y;
    }
    if (font->letterSpacing < 0) *outWidth -= font->letterSpacing;
    *outWidth = (s32)ceilF(sx * (f32)*(s32 *)outWidth);
}
