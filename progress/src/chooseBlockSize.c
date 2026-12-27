/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns 0x40 when count is below 8, otherwise 0x20; arg0 is unused. */ s32 chooseBlockSize(s32 arg0, u32 count) {
    s32 blockSize;

    blockSize = 0x40;
    if (count >= 8U) {
        blockSize = 0x20;
    }
    return blockSize;
}
