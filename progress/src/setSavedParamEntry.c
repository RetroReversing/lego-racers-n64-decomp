/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setSavedParam();

/* Table entry point: stores its second argument with setSavedParam; the first argument is ignored. */ void setSavedParamEntry(s32 unused, s32 value) {
    setSavedParam(value);
}
