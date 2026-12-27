typedef struct { char pad[248]; s32 value; } NameValueSlot;
NameValueSlot *findNameTableEntry(void *table, u8 *name);

/* Returns the value stored under name, or 0 if the name is empty or not in the table. */
s32 findNameValue(void *table, u8 *name) {
    NameValueSlot *entry;
    if (*name == 0) return 0;
    entry = findNameTableEntry(table, name);
    if (entry != 0) return entry->value;
    return 0;
}
