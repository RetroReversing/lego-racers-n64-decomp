typedef struct NameTable { s32 n; } NameTable;
typedef struct NameOwnerList { s32 pad[6]; u32 count; char **owners; } NameOwnerList;
extern s32 findNameTableEntry(NameTable *, char *);

static __inline__ s32 findInTable(NameTable *table, char *name) {
    if (table->n == 0) return 0;
    return findNameTableEntry(table, name);
}

/* Searches the name table of each owner in turn, returning the first nonzero entry found, or 0. */
s32 findNameInOwners(NameOwnerList *list, char *name) {
    u32 i = 0;
    s32 result;

    while (1) {
        if (i >= list->count) break;
        result = findInTable((NameTable *)(*(char **)(i * 4 + (u32)list->owners) + 0xC8), name);
        if (result) return result;
        i++;
    }
    return 0;
}
