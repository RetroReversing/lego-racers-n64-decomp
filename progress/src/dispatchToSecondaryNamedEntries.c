typedef struct N { u8 pad[8]; struct N *next; } N;
N *findNameTableEntry(void *, char *);
void dispatchEntryState(N *, s32);
/* Sends arg to every entry in the object's secondary name table (at +0x164) that matches name. */
void dispatchToSecondaryNamedEntries(u8 *obj, s32 unused, char *name, s32 arg) {
    N *n;
    char *nm = name;
    u8 *t = obj + 0x164;
    if (*(s32 *)t != 0) {
        n = findNameTableEntry(t, nm);
    loop:
        if (n != 0) {
            dispatchEntryState(n, arg);
            n = n->next;
            goto loop;
        }
    }
}
