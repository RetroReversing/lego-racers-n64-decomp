/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns value unchanged. Used as a no-op hook by a loop over 0x18-byte records. */ s32 passThroughWord(s32 value) {
    return value;
}
