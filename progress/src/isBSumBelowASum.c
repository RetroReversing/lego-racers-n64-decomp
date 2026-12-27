typedef struct { char p[8]; u32 *valuesA; u32 *valuesB; char p1[0x3B0-0x10]; u8 flags; } S;

/* Returns 1 when the sum of the three valuesB entries is below the sum of the three valuesA entries, if the flags allow the check; otherwise 0. */
s32 isBSumBelowASum(S *state) {
    u32 sumA, sumB;
    u32 *valuesA, *valuesB;
    u32 i;
    u8 flags = state->flags;

    if (!((flags & 1) || (flags & 0x10)) || !(flags & 8)) {
        return 0;
    }
    sumA = 0;
    sumB = 0;
    valuesB = state->valuesB;
    valuesA = state->valuesA;
    for (i = 0; i < 3; i++) {
        sumB += *valuesB++;
        sumA += *valuesA++;
    }
    return sumB < sumA;
}
