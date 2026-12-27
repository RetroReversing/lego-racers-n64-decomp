/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero when bit 0x40000 is set in the flags word that flags points to. */ s32 hasFlag40000(s32 *flags) {
    return *flags & 0x40000;
}
