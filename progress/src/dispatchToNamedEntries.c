typedef struct N { u8 pad[8]; struct N *next; } N;
N *findNameTableEntry(void *, const char *);
void dispatchEntryState(N *, s32);
typedef struct { u8 pad[0x178]; s32 nameTable; } O;
static __inline__ void each(s32 *tbl, const char *name, s32 arg) {
    N *n;
    if (*tbl != 0) {
        n = findNameTableEntry(tbl, name);
    loop:
        if (n != 0) {
            dispatchEntryState(n, arg);
            n = n->next;
            goto loop;
        }
    }
}
/* Sends arg to every entry in the object's name table that matches name. */
void dispatchToNamedEntries(O *o, s32 unused, const char *name, s32 arg) {
    each(&o->nameTable, name, arg);
}
