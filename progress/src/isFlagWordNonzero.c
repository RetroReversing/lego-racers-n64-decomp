/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero if the word that flag points to is nonzero. */ s32 isFlagWordNonzero(s32 *flag) {
    return *flag != 0;
}
