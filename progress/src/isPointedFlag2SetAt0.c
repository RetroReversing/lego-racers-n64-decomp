/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero when the 0x2 bit of the word that flagWord points to is set. */ s32 isPointedFlag2SetAt0(s32 *flagWord) {
    return *flagWord & 2;
}
