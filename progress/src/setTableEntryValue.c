typedef struct { u8 b[4]; } Value4;
typedef struct { char pad[0xA]; Value4 value; } TableEntry;
typedef struct { char pad[0xC]; TableEntry *entries; } EntryTable;

/* Copies the 4-byte value into entry i of the table. */
void setTableEntryValue(EntryTable *table, s32 i, Value4 *value) {
    TableEntry *entry = table->entries;
    entry += i;
    entry->value = *value;
}
