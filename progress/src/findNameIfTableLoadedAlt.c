/* identical to func_801221A0 in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80142E14 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 findNameTableEntry();                                /* extern */

/* Same as findNameIfTableLoaded: looks up a name in the table referenced by tableRef, or returns 0 when that table has not been loaded. */ s32 findNameIfTableLoadedAlt(s32 *tableRef) {

    return (*tableRef == 0) ? 0 : findNameTableEntry();
}
