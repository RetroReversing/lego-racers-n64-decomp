/* Returns the entry's 16-bit value when any of the 0x120000 flag bits is set, otherwise -1. */
s32 getEntryValueIfFlagged(FlaggedEntry *entry) {
    s32 value = -1;
    if (entry->flags & 0x120000) {
        value = entry->value;
    }
    return value;
}
