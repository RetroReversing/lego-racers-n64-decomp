typedef struct { u8 b[4]; } O;
void emitScissorIfChanged(O *);
void drawTextSpan(s32, s32, O *, s32, s32, f32, f32, s32, s32);
void emitScissor(O *);
/* Draws a text span between scissor updates: emits the scissor state before and after the glyph run. */ void drawTextSpanScissored(O *ctx, s32 a, s32 b, s32 c, s32 d, f32 scaleX, f32 scaleY, s32 g, s32 h) {
    emitScissorIfChanged(ctx);
    drawTextSpan(b, a, ctx, c, d, scaleX, scaleY, g, h);
    emitScissor(ctx);
}
