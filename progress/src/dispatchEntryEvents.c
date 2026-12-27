typedef struct EntryA { char p[0x10]; s32 id; char q[0x34]; } EntryA;
typedef struct EntryB { char p[0x10]; s32 id; char q[0x10]; } EntryB;
typedef struct EntryC { char p[0x10]; s32 id; char q[0x18]; } EntryC;
typedef struct EntryD { char p[0x10]; s32 id; char q[0x24]; } EntryD;
typedef struct EventObject {
    s32 a[5]; s32 children; s32 b[11];
    u32 countA, countB; s32 c[2]; u32 countC, countD; s32 d[8];
    EntryA *entriesA; EntryB *entriesB; s32 e; EntryC *entriesC; EntryD *entriesD;
} EventObject;
extern void sendEntryEvent(void *, s32), sendEntryStateEvent(void *, s32), routeEventToChildren(s32, s32, s32, s32);

/* Walks one entry list and sends the event for id and id2 to each entry that matches it. */
#define DISPATCH_ENTRIES(Type, list, count) \
    if (obj->list) { i = 0; while (1) { Type *e; if (i >= obj->count) break; e = (Type *)(i * sizeof(Type) + (u32)obj->list); if (e->id == id) sendEntryEvent(e, value); e = (Type *)(i * sizeof(Type) + (u32)obj->list); if (e->id == id2) sendEntryStateEvent(e, value); i++; } }

/* Delivers an event for two entry ids to all four entry lists, then forwards it to the child
 * objects when value is nonzero. */
void dispatchEntryEvents(EventObject *obj, s32 id, s32 id2, s32 value) {
    u32 i;

    DISPATCH_ENTRIES(EntryA, entriesA, countA)
    DISPATCH_ENTRIES(EntryB, entriesB, countB)
    DISPATCH_ENTRIES(EntryC, entriesC, countC)
    DISPATCH_ENTRIES(EntryD, entriesD, countD)
    if (value) routeEventToChildren(obj->children, id, id2, value);
}
