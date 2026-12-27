/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the 0x2 bit of the word that flagWord points to. */ s32 isPointedFlag2Set(s32 *flagWord) {
    return *flagWord & 2;
}
