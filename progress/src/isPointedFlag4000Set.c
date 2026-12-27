/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the 0x4000 bit of the word that flagWord points to. */ s32 isPointedFlag4000Set(s32 *flagWord) {
    return *flagWord & 0x4000;
}
