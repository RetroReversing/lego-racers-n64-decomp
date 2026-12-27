/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Offset getter, +0x50 (80): returns the address of the field at 0x50 inside the object at base. Called through a table, so no direct callers are known. */ s32 getAddrPlus80(s32 base) {
    return base + 0x50;
}
