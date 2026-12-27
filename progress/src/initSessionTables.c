typedef struct { s32 v[9]; } SlotEntry;
typedef struct { s32 a; char p[0x200]; s32 x204; char listHead[0x1C]; SlotEntry slots[3]; } Session;
extern void *initListHead(void *);
extern void *resetSlotEntry(void *);
static __inline__ Session *clearSessionHeader(Session *s) { s->a = 0; s->x204 = 0; return s; }

/* Resets the session's list header and its three slot entries, then clears the session header fields. */
void *initSessionTables(Session *session) {
    SlotEntry *entry;
    s32 index;
    initListHead(session->listHead);
    entry = session->slots;
    for (index = 2; index != -1; index--) {
        resetSlotEntry(entry);
        entry++;
    }
    return clearSessionHeader(session);
}
