/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero when bit 0x1000 of the word at offset 0 is set. */ s32 hasFlag1000At0(s32 *flags) {
    return *flags & 0x1000;
}
