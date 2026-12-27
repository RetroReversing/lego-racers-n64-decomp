typedef struct { u8 b[0x44]; } E1;
typedef struct { u8 b[0x194]; } E2;
typedef struct { s32 x0; u8 p[8]; E2 *c; E1 *e; u8 q[0x334 - 0x14]; s32 a, b; } S;
void freeMemBlock(void *);
void freeAndClearBlock(S *);
void releaseEntryWithFlags(E1 *, s32);
void destroyEntryAt(E2 *, s32);

/* Frees the two entry arrays in state (each array is a counted block: the count sits 8 bytes before the data) and resets the counters. */
void freeEntryArrays(S *state) {
    if (state->x0 != 0) freeAndClearBlock(state);
    if (state->e != 0) {
        E1 *p = state->e + ((s32 *)state->e)[-2];
        while (state->e != p) { p--; releaseEntryWithFlags(p, 2); }
        freeMemBlock((u8 *)state->e - 8);
        state->e = 0;
    }
    if (state->c != 0) {
        E2 *p = state->c + ((s32 *)state->c)[-2];
        while (state->c != p) { p--; destroyEntryAt(p, 2); }
        freeMemBlock((u8 *)state->c - 8);
        state->c = 0;
    }
    state->a = 0;
    state->b = 0;
}
