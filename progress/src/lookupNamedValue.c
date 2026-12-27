typedef struct { s32 count; } GolNameTable;
void* findNameTableEntry(GolNameTable*, const char*);
static __inline__ void* findInNameTable(GolNameTable* t, const char* key) {
    if (t->count) {
        return findNameTableEntry(t, key);
    }
    return 0;
}
typedef struct { char pad[0xB0]; GolNameTable t; } NameTableOwner;

/* Looks up a name in the owner's name table; returns its value, or NULL if the table is empty or the name is absent. */
void* lookupNamedValue(NameTableOwner* owner, const char* key) {
    return findInNameTable(&owner->t, key);
}
