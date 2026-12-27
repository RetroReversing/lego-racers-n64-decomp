/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero when bit 0x2 of the flags word at *flags is set. */ s32 testFlagWord02(s32 *flags) {
    return *flags & 2;
}
