typedef struct { char pad[0x1c]; f32 value; u8 next; char pad2[3]; } Entry;
typedef struct { Entry *entries; u32 count; } EntryTable;

/* Follows the next links from entry index, stopping at the first entry whose value is set (not -1.0) or after count steps. Stores the steps taken in *stepCount and returns the index reached. */
u32 findNextAssignedEntry(EntryTable *table, u32 index, u32 *stepCount) {
    *stepCount = 0;
    while (1) {
        Entry *e = (Entry *)(index * sizeof(Entry) + (u32)table->entries);
        if (e->value != -1.0f) break;
        {
            u32 steps = *stepCount;
            if (steps >= table->count) break;
            index = e->next;
            *stepCount = steps + 1;
        }
    }
    return index;
}
