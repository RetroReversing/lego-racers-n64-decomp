/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns 0x40 when count is below 8, otherwise 0x20; the first argument is unused. */ s32 getBlockSizeForCount(s32 unused, u32 count) {
    s32 var_v0;

    var_v0 = 0x40;
    if (count >= 8U) {
        var_v0 = 0x20;
    }
    return var_v0;
}
