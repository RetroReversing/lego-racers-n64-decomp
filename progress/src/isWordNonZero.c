/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns 1 when the word at wordPtr is nonzero. */ /* Returns 1 when the word that word points to is nonzero. */ s32 isWordNonZero(s32 *wordPtr) {
    return *wordPtr != 0;
}
