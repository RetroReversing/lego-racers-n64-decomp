typedef struct { u8 b[0x18]; } NamedEntry;
typedef struct { s32 n; NamedEntry *e; } EntryList;
s32 compareEntryName(NamedEntry *, s32);

/* Returns the first entry in the list whose name matches key (case-insensitive), or NULL if none does. */
NamedEntry *findEntryByName(EntryList *list, s32 key) {
    s32 i;
    for (i = 0; i < list->n; i++) {
        if (compareEntryName(&list->e[i], key) == 0) return &list->e[i];
    }
    return 0;
}
