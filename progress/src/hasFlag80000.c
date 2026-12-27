/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the 0x80000 bit of the flag word, or 0 when it is clear. */ s32 hasFlag80000(s32 *flags) {
    return *flags & 0x80000;
}
