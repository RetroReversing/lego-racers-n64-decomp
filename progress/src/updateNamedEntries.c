typedef struct N { u8 pad[8]; struct N *next; } N;
N *findNameTableEntry(void *, char *);
void updateNamedEntry(N *);
/* Runs updateNamedEntry on every entry in the owner's name table (at +0x150) that matches the given name. */ void updateNamedEntries(u8 *owner, s32 a1, char *name) {
    N *entry;
    char *key = name;
    u8 *table = owner + 0x150;
    if (*(s32 *)table != 0) {
        entry = findNameTableEntry(table, key);
    loop:
        if (entry != 0) {
            updateNamedEntry(entry);
            entry = entry->next;
            goto loop;
        }
    }
}
