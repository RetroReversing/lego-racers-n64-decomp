typedef struct EntryList { char pad[0x18]; s32 recordBase; char pad2[8]; s32 pendingEntryCount; char pad3[0xC]; void *names; } EntryList;
void copyEntryName(void *, s32, s32 *);
void loadNamedRecordSet(EntryList *, s32, s32, s32 *);
/* Loads the entry's name and its record set, then returns the entry count. */
s32 loadEntryCount(EntryList *list, s32 index) {
    s32 nameBuf[2];

    copyEntryName(list->names, index, nameBuf);
    loadNamedRecordSet(list, list->recordBase, list->pendingEntryCount, nameBuf);
    return list->pendingEntryCount;
}
