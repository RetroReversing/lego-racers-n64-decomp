/* identical to func_801637CC in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089124 in BASS HUNTER 64 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Adds delta to each non-zero word in an array of count entries; zero entries are left alone. */ void addToNonZeroEntries(s32 *entries, s32 delta, s32 count) {
    char *entry;
    s32 value;
    s32 i;

    entry = entries;
    i = 0;
    if (count > 0) {
        do {
            value = *(s32 *)entry;
            i += 1;
            if (value != 0) {
                *(s32 *)entry = value + delta;
            }
            entry += 4;
        } while (i < count);
    }
}
