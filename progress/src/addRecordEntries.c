typedef struct { u8 b[0x30]; } RecordEntry;
typedef struct { u8 pad[0x28]; RecordEntry *entries; u8 p2[0x48]; u32 count; } RecordTable;
void addRecordEntry(RecordTable *, RecordEntry *);
/* Adds every entry in the table's entry array. */
void addRecordEntries(RecordTable *table) {
    u32 i;
    for (i = 0; i < table->count; i++) addRecordEntry(table, &table->entries[i]);
}
