typedef struct { s32 n; } NameTableRef;
typedef struct { s32 a[6]; u32 n; char **e; } NameTableList;
extern s32 findNameTableEntry(NameTableRef *, char *);
static __inline__ s32 findInTable(NameTableRef *table, char *name) {
    if (table->n == 0) return 0;
    return findNameTableEntry(table, name);
}
/* Looks a name up in each name table of the list; returns the first non-zero value found, or 0. */
s32 findNameInTables(NameTableList *list, char *name) {
    u32 i = 0;
    s32 result;
    while (1) {
        if (i >= list->n) break;
        result = findInTable((NameTableRef *)(*(char **)(i * 4 + (u32)list->e) + 0xBC), name);
        if (result) return result;
        i++;
    }
    return 0;
}
