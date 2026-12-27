/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Sets the word at the given address to 1 (a callback that marks a flag as set). */ void setFlagTrue(s32 *flag) {
    *flag = 1;
}
