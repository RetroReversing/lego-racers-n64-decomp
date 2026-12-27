/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the value of bit 0x4 in the word that flags points to (nonzero when set). */ s32 isFlag4At0Set(s32 *flags) {
    return *flags & 4;
}
