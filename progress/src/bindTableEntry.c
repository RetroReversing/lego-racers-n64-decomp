typedef struct { u8 pad[0x78]; u32 count; } EntryTable;
typedef struct { u8 pad[0x48]; char name[8]; u32 slotWord; u8 pad1[4]; u8 data[0xC]; s32 loaded; void *node; u8 pad2[2]; u16 dataSize; } DirEntry;
extern char D_800CB2B0[], D_800CB2B4[];
void fatalError(const char *, s32, s32, s32);
void *getTableSlot(EntryTable *, u16);
void copyNameToTable(void *, void *, u16);
void *findNodeByName(const char *, char *);
void copyFixedString(void *, void *, s32);
void appendString(char *, const char *);
/* Binds a directory entry to its node: on first use it copies the entry's data into its table slot, then looks the node up by name in dirName and fatals if it is missing. */
void bindTableEntry(DirEntry *entry, EntryTable *table, const char *dirName) {
    char msg[0x40];
    if (entry->loaded == 0) {
        if (table->count <= entry->slotWord) fatalError(D_800CB2B0, 0, 0, 0);
        copyNameToTable(getTableSlot(table, *(u16 *)((u8 *)entry + 0x52)), entry->data, entry->dataSize);
    }
    if ((entry->node = findNodeByName(dirName, entry->name)) == 0) {
        copyFixedString(msg, entry->name, 8);
        msg[8] = 0;
        appendString(msg, D_800CB2B4);
        fatalError(D_800CB2B0, 0, 0, 0);
    }
}
