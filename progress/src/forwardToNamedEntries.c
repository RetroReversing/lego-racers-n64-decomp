typedef struct N { u8 pad[8]; struct N *next; } N;
N *findNameTableEntry(void *, char *);
void updateNamedEntryForwarder(N *, s32);
/* Walks the chain of entries called entryName in the owner's second table and forwards each one to the handler. */ void forwardToNamedEntries(u8 *owner, s32 a1, char *entryName, s32 value) {
    N *entry;
    char *key = entryName;
    u8 *table = owner + 0x1DC;
    if (*(s32 *)table != 0) {
        entry = findNameTableEntry(table, key);
    loop:
        if (entry != 0) {
            updateNamedEntryForwarder(entry, value);
            entry = entry->next;
            goto loop;
        }
    }
}
