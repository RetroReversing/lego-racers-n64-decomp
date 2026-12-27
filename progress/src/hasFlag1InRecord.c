/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns bit 0x1 of the word that flags points to. */ s32 hasFlag1InRecord(s32 *flags) {
    return *flags & 1;
}
