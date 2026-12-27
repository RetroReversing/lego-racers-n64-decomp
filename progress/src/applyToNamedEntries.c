typedef struct N { u8 pad[8]; struct N *next; } N;
N *findNameTableEntry(void *, char *);
void dispatchCommand(N *, s32);
/* Walks the chain of table entries called entryName in the owner's table and applies the callback to each. */ void applyToNamedEntries(u8 *owner, s32 a1, char *entryName, s32 value) {
    N *entry;
    char *key = entryName;
    u8 *table = owner + 0x18C;
    if (*(s32 *)table != 0) {
        entry = findNameTableEntry(table, key);
    loop:
        if (entry != 0) {
            dispatchCommand(entry, value);
            entry = entry->next;
            goto loop;
        }
    }
}
