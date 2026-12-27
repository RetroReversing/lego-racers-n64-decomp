typedef struct { u8 b[4]; } B4;
typedef struct { u8 p[8]; B4 v; } R;
typedef struct { u8 p[0x14]; s32 a; s32 c; R *r; B4 v; s32 b; u8 fl; } S;
R *acquireFreeEntry(s32, s32, s32, s32, s32);
/* Acquires a pool entry for the state when its fl bit 0 or bit 1 is set (bit 0 passes 1 as the third argument, bit 1 passes 0), then copies the state's v value into that entry. */ void acquireEntryForState(S *state) {
    if (state->fl & 1) state->r = acquireFreeEntry(state->a, state->b, 1, state->c, 0);
    else if (state->fl & 2) state->r = acquireFreeEntry(state->a, state->b, 0, state->c, 0);
    if (state->r != 0) state->r->v = state->v;
}
