typedef struct { s32 count; } GolNameTable;
void* findNameTableEntry(GolNameTable*, const char*);
static __inline__ void* find(GolNameTable* t, const char* name) {
    if (t->count) {
        return findNameTableEntry(t, name);
    }
    return 0;
}
typedef struct { char pad[0xE0]; GolNameTable t; } S;
/* Looks up a named entry in the object's name table; returns NULL when the table is empty. */
void* lookupObjectNameEntry(S* owner, const char* entryName) {
    return find(&owner->t, entryName);
}
