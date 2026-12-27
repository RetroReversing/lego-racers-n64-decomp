void copyFixedString(char *, const char *, s32);
s32 findNameTableEntry(void *, char *);
typedef struct S80121B30 { char pad[0x20]; struct S80121B30 *next; } S80121B30;
/* Copies an 8-byte name and, if this entry's name table lacks it, recurses down the next-entry chain. */ /* Copies an 8-byte name and walks the entry chain, returning on the first entry whose name table matches it. */ void findEntryByNameInChain(S80121B30 *entry, const char *name) {
    char nameBuf[8];
    copyFixedString(nameBuf, name, 8);
    if (findNameTableEntry(entry, nameBuf) == 0) {
        if (entry->next != NULL) {
            findEntryByNameInChain(entry->next, name);
        }
    }
}
