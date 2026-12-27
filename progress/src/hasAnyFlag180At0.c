/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the 0x180 bits of the word at offset 0 (nonzero when either 0x80 or 0x100 is set). */ s32 hasAnyFlag180At0(s32 *flags) {
    return *flags & 0x180;
}
