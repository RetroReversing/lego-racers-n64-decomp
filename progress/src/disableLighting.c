typedef struct { u32 w0, w1; } Gfx;
typedef struct { u8 b[0x18]; } E;
typedef struct { u8 p[0x204]; E e[5]; u8 q[0x308 - 0x204 - 5 * 0x18]; s32 idx; u8 r[0x19F8 - 0x30C]; s32 a, b; } S;
s32 reserveGfxSpace(E *, Gfx **, s32);
void commitGfxSpace(E *, s32);
/* Appends a display-list command that clears the lighting geometry mode, after reserving room for it in the current gfx buffer, and resets the state's two lighting fields. */ void disableLighting(S *state) {
    Gfx *gfx;
    if (reserveGfxSpace(&state->e[state->idx], &gfx, 20)) {
        Gfx *gfxStart = gfx;
        state->a = 0; state->b = 0;
        gfx->w0 = 0xD9FDFFFF;
        gfx->w1 = 0;
        gfx++;
        commitGfxSpace(&state->e[state->idx], gfx - gfxStart);
    }
}
