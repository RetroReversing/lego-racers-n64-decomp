/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the 36-byte (0x24) entry at the given index from the table whose base address is stored at *tableBasePtr. */ s32 getEntry36ByIndex(s32 *tableBasePtr, s32 index) {
    return *tableBasePtr + (index * 0x24);
}
