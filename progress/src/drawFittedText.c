typedef struct { u8 b[4]; } GfxState;
void func_800751E0(GfxState *);
void drawTextSpanFitted(s32, s32, GfxState *, s32, s32, f32, f32, s32, s32);
void func_80075078(GfxState *);

/* Draws a text span fitted to width and height, bracketed by the setup and finish helpers for the text output state. */
void drawFittedText(GfxState *gfx, s32 text, s32 font, s32 x, s32 y, f32 width, f32 height, s32 clip, s32 extra) {
    func_800751E0(gfx);
    drawTextSpanFitted(font, text, gfx, x, y, width, height, clip, extra);
    func_80075078(gfx);
}
