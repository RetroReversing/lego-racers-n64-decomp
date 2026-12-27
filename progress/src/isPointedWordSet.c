/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns 1 when the word that flagWord points to is nonzero, otherwise 0. */ s32 isPointedWordSet(s32 *flagWord) {
    return *flagWord != 0;
}
