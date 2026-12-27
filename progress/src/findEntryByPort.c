typedef struct { u8 unk00[0x88]; s32 port; } PortEntry;
typedef struct { u8 unk00[0x34]; s32 count; u8 unk38[0x8]; PortEntry *entries[8]; } PortEntryList;
/* Returns the entry in the list whose port matches, or NULL if none does. */
PortEntry *findEntryByPort(PortEntryList *list, s32 port) {
    s32 i = 0;
    while (1) {
        PortEntry *entry;
        if (i >= list->count) break;
        entry = list->entries[i];
        if (entry->port == port) return entry;
        i++;
    }
    return 0;
}
