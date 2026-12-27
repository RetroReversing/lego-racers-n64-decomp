/* Counts the entries in the ring that starts at entry 0, stopping when the walk wraps back to it or the count reaches the table capacity. */
u32 countChainEntries(ChainTable *table) {
    s32 count = 0;
    s32 i = 0;
    ChainEntry *entries = table->entries;

    do {
        i = entries[i].next;
        count++;
    } while (&entries[i] != &entries[0] && count < table->capacity);
    return count;
}
