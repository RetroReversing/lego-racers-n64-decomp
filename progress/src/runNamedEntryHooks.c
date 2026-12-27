typedef struct N { u8 pad[8]; struct N *next; } N;
N *findNameTableEntry(void *, const char *);
void updateNamedEntry(N *);
typedef struct { u8 pad[0x13C]; s32 tbl; } O;
static __inline__ void each(s32 *tbl, const char *name) {
    N *entry;
    if (*tbl != 0) {
        entry = findNameTableEntry(tbl, name);
    loop:
        if (entry != 0) {
            updateNamedEntry(entry);
            entry = entry->next;
            goto loop;
        }
    }
}
/* Runs the per-entry hook on every entry in the object's name table that matches the name. */
void runNamedEntryHooks(O *obj, s32 unused, const char *name) {
    each(&obj->tbl, name);
}
