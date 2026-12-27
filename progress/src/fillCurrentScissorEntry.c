typedef struct { u8 b[0x18]; } ScissorEntry;
typedef struct { u8 pad[0x204]; ScissorEntry entries[4]; u8 p2[0x308 - 0x204 - 4 * 0x18]; s32 cur; } ScissorState;
void emitScissorIfChanged(ScissorState *);
void drawFullSizeRect(s32, ScissorState *, ScissorEntry *, f32, s32, s32);
void emitScissor(ScissorState *);

/* Emits the scissor if it changed, fills the current scissor entry from the arguments, then emits the scissor again. */
void fillCurrentScissorEntry(ScissorState *state, s32 arg, f32 scale, s32 x, s32 y) {
    emitScissorIfChanged(state);
    drawFullSizeRect(arg, state, &state->entries[state->cur], scale, x, y);
    emitScissor(state);
}
