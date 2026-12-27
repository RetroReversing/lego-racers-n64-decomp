void *memset(void *, int, unsigned);

/* Clears one 0x64-byte table element: the counters, the flag at 0x58 (set to -1) and the buffers. */
void resetElementState(void *element) {
    *(s32 *)((s8 *)element + 0) = 0;
    *(s32 *)((s8 *)element + 0x14) = 0;
    *(s32 *)((s8 *)element + 0x58) = -1;
    *(s32 *)((s8 *)element + 0x5C) = 0;
    *(s16 *)((s8 *)element + 0x60) = 0;
    memset((s8 *)element + 4, 0, 8U);
    memset((s8 *)element + 0xC, 0, 8U);
    memset((s8 *)element + 0x18, 0, 0x30U);
    memset((s8 *)element + 0x48, 0, 0x10U);
}
