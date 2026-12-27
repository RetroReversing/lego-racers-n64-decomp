typedef struct { u32 w0, w1; } Gfx;
typedef struct { u8 b[0x18]; } GfxBuffer;
typedef struct { u8 p[0x204]; GfxBuffer e[5]; u8 q[0x308 - 0x204 - 5 * 0x18]; s32 idx; u8 r[0x19F8 - 0x30C]; s32 a, b; } GfxState;
s32 reserveGfxSpace(GfxBuffer *, Gfx **, s32);
void commitGfxSpace(GfxBuffer *, s32);

/* Appends a G_MTX command that loads the matrix at m (as a KSEG0 address) to the current
 * display-list buffer. Does nothing when the buffer has no room for it. */
void emitMatrixLoad(GfxState *state, u8 *m) {
    Gfx *cmd;
    if (reserveGfxSpace(&state->e[state->idx], &cmd, 10)) {
        Gfx *start = cmd;
        cmd->w0 = 0xDA380007;
        cmd->w1 = (u32)(m + 0x80000000);
        cmd++;
        commitGfxSpace(&state->e[state->idx], cmd - start);
    }
}
