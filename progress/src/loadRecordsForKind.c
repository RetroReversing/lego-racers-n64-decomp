/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 loadNamedRecords();
s32 loadRecordByKind();

/* Loads the named record set for kind 0x46 and the generic record set for every other kind. */ void loadRecordsForKind(s32 unused, s32 kind) {
    if (kind == 0x46) {
        loadNamedRecords();
        return;
    }
    loadRecordByKind();
}
