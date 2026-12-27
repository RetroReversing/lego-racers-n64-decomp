/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns 1 when the halfword pointed to by halfword is nonzero. */ s32 isHalfwordAt0Set(u16 *halfword) {
    return *halfword != 0;
}
