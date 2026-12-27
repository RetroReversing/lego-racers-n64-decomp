void freeMemBlock(void *);
void initListBase(void *);
typedef struct { s32 x; u8 b; u8 p[3]; void *p8; } S;
/* Frees the state's buffer if the state is allocated, then runs its teardown. Returns 1. */ s32 releaseAllocatedBuffer(S *state) {
    if (state->b == 0) return 1;
    if (state->p8 != 0) freeMemBlock(state->p8);
    initListBase(state);
    return 1;
}
