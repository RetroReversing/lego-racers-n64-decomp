/* identical to func_80134CAC in PAPERBOY (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void freeHeapBlock(s32); /* matched callee */
void releaseEntryPoolObject(s32, s32); /* matched callee */
void resetEntryObjectDefaults(void); /* matched callee */
/* Resets the entry defaults, releases the object at +8, and frees the entry if flag bit 0 is set. */ void destroyEntryAt(s32 entry, s32 flags) {
    resetEntryObjectDefaults();
    releaseEntryPoolObject(entry + 8, 2);
    if (flags & 1) {
        freeHeapBlock(entry);
    }
}
