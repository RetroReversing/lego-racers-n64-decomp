/* Returns 1 when the signed 32-bit word at offset 0x50 of obj is negative, else 0. */
s32 isWordAt50Negative(void *obj) {
    s32 zero = 0;
    return *(s32 *)((s8 *)obj + 0x50) < zero;
}
