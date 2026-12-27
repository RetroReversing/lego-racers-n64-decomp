/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 objectHasFlag2(void *); /* matched callee */
/**
 * Checks flag 2 on the object embedded in a pool entry.
 */
void poolEntryObjectFlag2Tail(s32 entry) {
    objectHasFlag2(entry + 0x40);
}
