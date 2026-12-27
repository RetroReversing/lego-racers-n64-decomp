/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns 1 when the word that ptr points to is nonzero. */ s32 isWordAt0Set(s32 *ptr) {
    return *ptr != 0;
}
