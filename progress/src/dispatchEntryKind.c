/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 loadEntryTableWithNames();
s32 dispatchEntryChunk();

/* Loads the entry table for kind 0x3E; any other kind goes to dispatchEntryChunk. */ void dispatchEntryKind(s32 ctx, s32 kind) {
    if (kind == 0x3E) {
        loadEntryTableWithNames();
        return;
    }
    dispatchEntryChunk();
}
