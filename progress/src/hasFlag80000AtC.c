/* Returns the bit 0x80000 of the word at 0x0C, which is non-zero when that bit is set. */
s32 hasFlag80000AtC(void *obj) {
    return ((s32 *)((s8 *)obj + 0xC))[0] & 0x80000;
}
