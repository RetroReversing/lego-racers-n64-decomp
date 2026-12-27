/* Square root of x, using the FPU instruction. */
f32 sqrtf(f32 x) {
    return __builtin_sqrtf(x);
}
