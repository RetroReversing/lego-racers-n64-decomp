/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Clears bit 14 (0x4000) in the flag word that flags points to. */ void clearFlagBit14(s32 *flags) {
    *flags &= ~0x4000;
}
