typedef struct { s32 n; } NameTable;
extern s32 findNameTableEntry(NameTable *, char *);
typedef struct { u8 pad[0xB0]; NameTable nameTable; } EntryNames;
typedef struct { s32 a[6]; u32 n; EntryNames **entries; } EntryList;
static __inline__ s32 findInTable(NameTable *t, char *s) { if (t->n == 0) return 0; return findNameTableEntry(t, s); }
/* Searches each entry's name table in turn; returns the first nonzero result, or 0 if no table has the name. */
s32 findNameInEntries(EntryList *list, char *name) {
    u32 i = 0;
    s32 r;
    while (1) {
        if (i >= list->n) break;
        r = findInTable((NameTable *)(*(char **)(i * 4 + (u32)list->entries) + 0xB0), name);
        if (r) return r;
        i++;
    }
    return 0;
}
