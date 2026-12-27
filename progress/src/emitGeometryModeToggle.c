typedef struct { u8 b[0x18]; } DlBuffer;
typedef struct { u32 flags; u8 p0[0x12C]; u32 flags130; u8 p1[0x204 - 0x134]; DlBuffer q[4]; u8 p3[0x308 - 0x204 - 0x60]; s32 cur; u8 p4[0x332 - 0x30C]; u16 activeFlags; u8 p5[0x378 - 0x334]; u8 subState[4]; } RenderState;
s32 reserveGfxSpace(DlBuffer *, void **, s32);
void emitMaterialGfx(RenderState *, void *, void **);
void commitGfxSpace(DlBuffer *, s32);

/* Writes a geometry-mode command pair that turns the mode bit on or off into the current display list, then commits the words written. */
void emitGeometryModeToggle(RenderState *state, s32 on) {
    u32 *cursor;
    u32 *start;
    if (state->activeFlags & 1) {
        if (reserveGfxSpace(&state->q[state->cur], (void **)&cursor, 0x2D)) {
            start = cursor;
            if (on) {
                start[0] = 0xD9FFFFFF;
                start[1] = 1;
                cursor = start + 2;
                state->flags |= 0x20;
            } else {
                cursor = start + 2;
                start[0] = 0xD9FFFFFE;
                start[1] = 0;
                state->flags &= ~0x20;
            }
            state->flags130 |= 0x100;
            emitMaterialGfx(state, state->subState, (void **)&cursor);
            commitGfxSpace(&state->q[state->cur], ((u8 *)cursor - (u8 *)start) >> 3);
        }
    }
}
