/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns 0x40 for a small count (under 8) and 0x20 otherwise; arg0 is unused. */ s32 pickBufferSize(s32 unused, u32 count) {
    s32 size;

    size = 0x20;
    if (count < 8U) {
        size = 0x40;
    }
    return size;
}
