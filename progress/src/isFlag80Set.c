/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero if flag 0x80 is set in the word that flagWord points to. */ s32 isFlag80Set(s32 *flagWord) {
    return *flagWord & 0x80;
}
