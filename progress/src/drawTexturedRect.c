typedef struct { s32 x0, y0, x1, y1; } Rc;
typedef struct { u8 b[0x18]; } L;
typedef struct { u8 pad[0x204]; L l[4]; u8 p2[0x308 - 0x204 - 4 * 0x18]; s32 cur; } O;
void emitScissorIfChanged(O *);
void drawFullSizeRect(s32, O *, L *, f32, Rc *, s32);
void emitScissor(O *);
/* Draws texture into the rect (x, y, w, h) on the current layer of ctx, wrapped in the state set-up and tear-down calls. */ void drawTexturedRect(O *ctx, s32 texture, f32 f, s32 x, s32 y, s32 w, s32 h) {
    Rc rc;
    emitScissorIfChanged(ctx);
    rc.x0 = x;
    rc.y0 = y;
    rc.x1 = x + w;
    rc.y1 = y + h;
    drawFullSizeRect(texture, ctx, &ctx->l[ctx->cur], f, &rc, 0);
    emitScissor(ctx);
}
