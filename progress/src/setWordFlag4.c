/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Sets bit 0x4 in the flag word that flags points to. */ void setWordFlag4(s32 *flags) {
    *flags |= 4;
}
