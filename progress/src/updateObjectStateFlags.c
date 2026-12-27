/* Clears bit 0x20 and sets bit 0x10 in the flag word at offset 0x38 of obj. */
void updateObjectStateFlags(void *obj) {
    s32 *flags;

    flags = (s32 *)((u8 *)obj + 0x38);
    *flags = (*flags & ~0x20) | 0x10;
}
