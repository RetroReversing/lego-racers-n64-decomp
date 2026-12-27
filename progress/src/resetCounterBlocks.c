typedef struct { s32 arr[3]; char pad[0x2598-12]; s32 a, b, c, d, e, f, g, h, i, j; } CounterBlock;
typedef struct { char p0[8]; CounterBlock *g8; CounterBlock *gc; CounterBlock *work; char p1[0x3ac-0x14]; s32 pending; u8 flags; } ResetState;

/* Clears the work block's counters and the j counter of its two linked blocks, then clears the pending flag (bit 1). */
void resetCounterBlocks(ResetState *state) {
    u32 i;
    state->pending = 0;
    state->flags &= ~2;
    for (i = 0; i < 3; i++) state->work->arr[i] = 0;
    state->work->a = 0;
    state->work->c = 0;
    state->work->d = 0;
    state->work->e = 0;
    state->work->f = 0;
    state->work->g = 0;
    state->work->h = 0;
    state->work->i = 0;
    state->work->b = 0;
    state->work->j = 0;
    state->g8->j = 0;
    state->gc->j = 0;
}
