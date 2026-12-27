/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns bit 0x100 of the word that flags points to. */ s32 hasFlag100At0(s32 *flags) {
    return *flags & 0x100;
}
