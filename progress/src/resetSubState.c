typedef struct { float x, y, z; } V3;
typedef struct { char p[0x1C]; char m[0x48]; int x64, x68, x6c; float x70, x74, x78; V3 a, b; int x94, x98, x9c; } S;
extern float D_800CEAC0;
void *memset(void *, int, unsigned);

/* Resets a state block: clears buffer m, the counters and float fields, and vectors a and b, then sets the flag at 0x9c to 1. */
void resetSubState(S *state) {
    float zero = 0.0f;

    memset(state->m, 0, 0x48);
    state->x68 = 0;
    state->x6c = 0;
    state->x64 = 0;
    state->x74 = zero;
    state->x70 = zero;
    state->x78 = D_800CEAC0;
    state->a.z = zero;
    state->a.y = zero;
    state->a.x = zero;
    state->b = state->a;
    state->x98 = 0;
    state->x94 = 0;
    state->x9c = 1;
}
