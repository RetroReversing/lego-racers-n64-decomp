void initBufferCapacity(TableEntry *, s32);

/* Finds the first table entry whose flag bit 0 is clear, initializes it, and returns it (NULL when the table is full). */
TableEntry *claimFreeEntry(EntryTable *table, s32 initArg) {
    u32 i = 0;
    { u32 n = table->count; s32 off = 0; loop: if (i < n) { if (((TableEntry *)(off + (s32)table->entries))->flags & 1) { off += 0x34C; i++; goto loop; } } }
    if (i == table->count) return 0;
    initBufferCapacity(&table->entries[i], initArg);
    return &table->entries[i];
}
