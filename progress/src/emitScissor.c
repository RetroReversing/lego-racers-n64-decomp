typedef struct Gfx { u32 w0, w1; } Gfx;
typedef struct ScissorRect { s32 x, y, w, h; } ScissorRect;
typedef struct ScissorView { char p[0x10c]; ScissorRect r; } ScissorView;
typedef struct RenderTarget { char p[0x26]; u16 w, h; } RenderTarget;
typedef struct DispBuffer { char p[0x18]; } DispBuffer;
typedef struct RenderState {
    s32 a, b;
    ScissorView *view;
    char p[0x1f8];
    DispBuffer buffers[10];
    char pad[0x308 - 0x2f4];
    s32 bufferIndex;
    RenderTarget *target;
} RenderState;

s32 reserveGfxSpace(DispBuffer *, Gfx **, s32); void commitGfxSpace(DispBuffer *, s32);

/* Emits a G_SETSCISSOR command for the current view's rect, unless it covers the whole target. Positions and sizes are
 * converted to quarter pixels. */
void emitScissor(RenderState *state) {
    Gfx *g;
    ScissorRect r;
    r = state->view->r;
    {
        s32 coversTarget = 0;
        if (r.x == 0 && r.y == 0 && r.w == state->target->w && r.h == state->target->h) coversTarget = 1;
        if (coversTarget) return;
    }
    if (reserveGfxSpace(&state->buffers[state->bufferIndex], &g, 0xA)) {
        Gfx *cmd = g;
        cmd->w0 = 0xED000000 | (((s32)((f32)r.x * 4.0f) & 0xFFF) << 12) | ((s32)((f32)r.y * 4.0f) & 0xFFF);
        cmd->w1 = (((s32)((f32)r.w * 4.0f) & 0xFFF) << 12) | ((s32)((f32)r.h * 4.0f) & 0xFFF);
        g = cmd + 1;
        commitGfxSpace(&state->buffers[state->bufferIndex], g - cmd);
    }
}
