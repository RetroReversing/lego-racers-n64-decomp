typedef struct { u8 b[0x42c]; } PrintBuffer;
typedef struct { s32 a, b, c; PrintBuffer t; } PrintState;
extern void memset(void *, s32, s32);

/* Resets the debug print state: clears its 0x42C-byte buffer and writes the default settings into it. */
void initPrintState(PrintState *state) {
    state->a = 0;
    state->b = -1;
    memset(&state->t, 0, 0x42C);
    state->t.b[0] = 5;
    state->t.b[0x12] = 0x80;
    state->t.b[0x13] = 0xff;
    state->t.b[0x14] = 0xff;
    state->t.b[0x15] = 1;
    state->t.b[0x16] = 0;
    state->t.b[0x17] = 3;
    state->t.b[0x35c] = 0;
    state->t.b[0x35d] = 2;
    state->t.b[0x35e] = 0;
    state->t.b[0x35f] = 0;
    state->t.b[0x360] = 0;
    state->t.b[0x361] = 2;
    state->t.b[0x362] = 0;
    state->t.b[0x363] = 1;
    state->c = 0;
}
