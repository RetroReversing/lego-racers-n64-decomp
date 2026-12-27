/* Clears one table entry's record and returns the entry, so resetEntryTable can call it in a loop. */
extern void clearEntryRecord(s32 entry);

s32 clearTableEntryRecord(s32 entry) {
    clearEntryRecord(entry);
    return entry;
}
