typedef struct N { u8 pad[8]; struct N *next; } N;
N *findNameTableEntry(void *, const char *);
void updateNamedEntryForwarder(N *, s32);
typedef struct { u8 pad[0x1F0]; s32 tbl; } O;
static __inline__ void each(s32 *tbl, const char *name, s32 arg) {
    N *n;
    if (*tbl != 0) {
        n = findNameTableEntry(tbl, name);
    loop:
        if (n != 0) {
            updateNamedEntryForwarder(n, arg);
            n = n->next;
            goto loop;
        }
    }
}
/* Calls the entry handler on every entry in the owner's name table that matches the name, passing arg. */ void callNamedEntriesExt(O *owner, s32 unused, const char *name, s32 arg) {
    each(&owner->tbl, name, arg);
}
