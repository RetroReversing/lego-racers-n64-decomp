typedef struct { char pad[0x28]; u32 a; u32 b; u32 c; u32 d; } E;
/* Returns field d divided by field b (b is the divisor and must not be zero). */
u32 getFieldRatio(E* state) {
    u32 b = state->b;
    return state->d / b;
}
