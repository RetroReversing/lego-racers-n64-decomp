typedef struct { s32 count; } GolNameTable;
void *findNameTableEntry(GolNameTable *table, const char *name);

/* Returns the entry for name, or 0 when the table is empty or the name is absent. */
static __inline__ void *lookupName(GolNameTable *table, const char *name) {
    if (table->count) {
        return findNameTableEntry(table, name);
    }
    return 0;
}

typedef struct { char pad[0xC8]; GolNameTable names; } Owner;

/* Looks up a name in the name table embedded at +0xC8 of the owner. */
void *lookupOwnerName(Owner *self, const char *name) {
    return lookupName(&self->names, name);
}
