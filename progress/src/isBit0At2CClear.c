/* Returns 1 when bit 0 of the word at 0x2C is clear, otherwise 0. */
s32 isBit0At2CClear(void *obj) {
    return (((s32 *)((s8 *)obj + 0x2C))[0] ^ 1) & 1;
}
