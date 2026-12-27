/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero when bit 0x8 of the word flagWord points to is set. */ s32 hasFlag8Set(s32 *flagWord) {
    return *flagWord & 8;
}
