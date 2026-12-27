/* One 4-byte entry: a 16-bit key, an 8-bit flag byte and one unused byte. */
typedef struct { u16 key; u8 flags; u8 unused; } KeyedEntry;
typedef struct { char pad[0x14]; KeyedEntry *entries; } KeyedTable;

/* Reads the key and flags of entry i into *key and *flags. */
void getTableEntryKeys(KeyedTable *table, s32 i, s32 *key, s32 *flags) {
    *key = table->entries[i].key;
    *flags = table->entries[i].flags;
}
