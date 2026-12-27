/* Clears bit 0x4 and sets bit 0x2 in the flag word at offset 0x38 of obj. */
void updateObjectStateFlagsB(void *obj) {
    s32 *flags;

    flags = (s32 *)((u8 *)obj + 0x38);
    *flags = (*flags & ~4) | 2;
}
