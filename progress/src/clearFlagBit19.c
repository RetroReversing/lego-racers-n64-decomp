/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Clears bit 19 (0x80000) in the flag word that pFlags points to. */ void clearFlagBit19(s32 *pFlags) {
    *pFlags &= 0xFFF7FFFF;
}
