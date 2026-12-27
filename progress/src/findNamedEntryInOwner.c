typedef struct { s32 count; } GolNameTable;
void* findNameTableEntry(GolNameTable*, const char*);
static __inline__ void* find(GolNameTable* t, const char* name) {
    if (t->count) {
        return findNameTableEntry(t, name);
    }
    return 0;
}
typedef struct { char pad[0xD4]; GolNameTable t; } S;
/* Looks up a name in the owner's name table at 0xD4; returns the stored value or 0. */ void* findNamedEntryInOwner(S* owner, const char* name) {
    return find(&owner->t, name);
}
