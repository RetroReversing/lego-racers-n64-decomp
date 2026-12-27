/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the address of the sub-block at offset 0x10 within base; called through a function table, so no direct callers. */ s32 getFieldAt10Address(s32 base) {
    return base + 0x10;
}
