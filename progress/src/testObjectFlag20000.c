/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero when bit 0x20000 of the object's first flag word is set. */ s32 testObjectFlag20000(s32 *obj) {
    return *obj & 0x20000;
}
