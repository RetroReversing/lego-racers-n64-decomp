typedef struct { char pad[0x28]; u32 a; u32 b; u32 c; u32 d; } E;
/* Returns field c divided by field a (a is the divisor and must not be zero). */ u32 getFieldCOverA(E* state) {
    u32 b = state->a;
    return state->c / b;
}
