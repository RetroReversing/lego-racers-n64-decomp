/* Clears the first three words of an entry header and returns the entry, for chaining in initGameSession. */
extern void clearEntryHeaderWords(s32 entry);

s32 clearEntryHeaderAndReturn(s32 entry) {
    clearEntryHeaderWords(entry);
    return entry;
}
