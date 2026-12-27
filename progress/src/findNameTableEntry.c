typedef struct { char name[8]; void *value; } NameEntry;
typedef struct { NameEntry *entries; u32 capacity; } NameTable;
int strncmp(const char *, const char *, unsigned);

/* Hashes up to 8 name characters into a table slot index. */
static __inline__ u32 hashName(NameTable *table, const char *name) {
    u32 i;
    u32 shift;
    u32 value = 0;
    shift = 0;
    for (i = 0; i < 8 && name[i] != 0; i++) {
        value += (u8)name[i] << shift;
        shift = (shift + 7) & 31;
    }
    return value % table->capacity;
}

/* Finds a name in the table by linear probing from its hash slot; returns the stored value, or 0 if absent. */
void *findNameTableEntry(NameTable *table, const char *name) {
    u32 slot = hashName(table, name);
    u32 start = slot;
    while (table->entries[slot].value != 0) {
        if (strncmp(table->entries[slot].name, name, 8) == 0) {
            return table->entries[slot].value;
        }
        slot++;
        if (slot >= table->capacity) {
            slot = 0;
        }
        if (slot == start) {
            return 0;
        }
    }
    return 0;
}
