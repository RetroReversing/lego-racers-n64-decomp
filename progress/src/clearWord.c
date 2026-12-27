/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Sets the 32-bit word at the given address to zero. */ void clearWord(s32 *word) {
    *word = 0;
}
