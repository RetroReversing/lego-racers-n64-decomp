/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero when bit 0x4000 of the word flagWord points to is set. */ s32 hasFlag4000Set(s32 *flagWord) {
    return *flagWord & 0x4000;
}
