/* Returns the address of the current entry: the base at 0x7C plus the entry index at 0x64 times the 0xD0-byte entry size, plus 0x34. */
s32 getCurrentEntryAddr(void *obj) {
    return *(s32 *)((u8 *)obj + 0x7C) + *(s32 *)((u8 *)obj + 0x64) * 0xD0 + 0x34;
}
