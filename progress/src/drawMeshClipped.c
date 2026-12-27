void emitScissorIfChanged(DrawCtx *);
void drawTiledImage(s32, DrawCtx *, DrawSlot *, f32, s32, s32, s32);
void emitScissor(DrawCtx *);
/* Draws a mesh grid through the active draw slot, bracketed by scissor commands. */
void drawMeshClipped(DrawCtx *ctx, s32 grid, f32 z, s32 rectA, s32 rectB, s32 clip) {
    emitScissorIfChanged(ctx);
    drawTiledImage(grid, ctx, &ctx->slots[ctx->cur], z, rectA, rectB, clip);
    emitScissor(ctx);
}
