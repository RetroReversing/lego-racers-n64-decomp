/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero when the 0x2 flag in the word that flags points to is set. */ s32 hasFlag2At0(s32 *flags) {
    return *flags & 2;
}
