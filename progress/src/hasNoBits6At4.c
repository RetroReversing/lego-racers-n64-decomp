/* Returns 1 when neither bit 0x2 nor 0x4 is set in the word at 0x04, otherwise 0. */
s32 hasNoBits6At4(void *obj) {
    return (((s32 *)((s8 *)obj + 4))[0] & 6) == 0;
}
