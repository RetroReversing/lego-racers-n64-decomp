typedef struct { char pad[0xFC]; s32 value; } NameLookupEntry;
NameLookupEntry *findNameTableEntry(void *, u8 *);

/* Returns the value stored for name in the table, or 0 when the name is empty or absent. */
s32 getNameTableValue(void *table, u8 *name) {
    NameLookupEntry *entry;
    if (*name == 0) {
        return 0;
    }
    entry = findNameTableEntry(table, name);
    if (entry != 0) {
        return entry->value;
    }
    return 0;
}
