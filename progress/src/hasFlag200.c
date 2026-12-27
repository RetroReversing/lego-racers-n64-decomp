/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero when flag 0x200 is set in the word flags points to. */ s32 hasFlag200(s32 *flags) {
    return *flags & 0x200;
}
