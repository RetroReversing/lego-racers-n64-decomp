/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero if the word that word points to is set. */ /* Returns nonzero if the word that word points to is nonzero. */ s32 isWordSet(s32 *word) {
    return *word != 0;
}
