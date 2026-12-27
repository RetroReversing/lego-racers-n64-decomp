typedef struct { u16 *s; u16 z, st, en; } TextSpan;
typedef struct { char p[0x18]; s32 lineHeight; } Font;
void measureTextWidth(Font *, TextSpan *, s32 *, s32);
void drawTextSpan(Font *, TextSpan *, s32, s32, s32, f32, f32, s32, s32);
static __inline__ u16 spanLength(TextSpan *s) { return s->en - s->st; }

/* Draws a text span scaled to fit a target width and height: the scale is the target size
 * divided by the measured width and the font's line height. */
void drawTextSpanFitted(Font *font, TextSpan *text, s32 surface, s32 x, s32 y, f32 targetWidth, f32 targetHeight, s32 clip, s32 extra) {
    s32 w;
    f32 fw, fh;
    if (spanLength(text) == 0) return;
    measureTextWidth(font, text, &w, 0);
    fw = w;
    fh = font->lineHeight;
    drawTextSpan(font, text, surface, x, y, targetWidth / fw, targetHeight / fh, clip, extra);
}
