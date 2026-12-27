/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero when the 0x10 flag in the word that flags points to is set. */ s32 hasFlag10At0(s32 *flags) {
    return *flags & 0x10;
}
