/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Clears flag bit 0x4 in the flags word that flags points to. */
void clearFlagWord4(s32 *flags) {
    *flags &= ~4;
}
