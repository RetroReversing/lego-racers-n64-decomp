/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Tests bit 0x8 of a flag word
 */
s32 isFlagWord0Bit3(s32 *flags) {
    return *flags & 8;
}
