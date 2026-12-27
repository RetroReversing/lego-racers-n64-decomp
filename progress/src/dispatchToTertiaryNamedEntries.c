typedef struct N { u8 pad[8]; struct N *next; } N;
N *findNameTableEntry(void *, char *);
void runEntryDefaultHook(N *, s32);

/* Sends arg to every entry in the object's tertiary name table (at +0x204) that matches name. */
void dispatchToTertiaryNamedEntries(u8 *obj, s32 unused, char *name, s32 arg) {
    N *n;
    char *nm = name;
    u8 *table = obj + 0x204;
    if (*(s32 *)table != 0) {
        n = findNameTableEntry(table, nm);
    loop:
        if (n != 0) {
            runEntryDefaultHook(n, arg);
            n = n->next;
            goto loop;
        }
    }
}
