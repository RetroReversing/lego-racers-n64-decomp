typedef struct { char header[0x10]; s32 id; char body[0x34]; } EntryA;
typedef struct { char header[0x10]; s32 id; char body[0x10]; } EntryB;
typedef struct { char header[0x10]; s32 id; char body[0x18]; } EntryC;
typedef struct { char header[0x10]; s32 id; char body[0x24]; } EntryD;
typedef struct {
    s32 pad0[5];
    s32 ctx;
    s32 pad1[11];
    u32 countA, countB;
    s32 pad2[2];
    u32 countC, countD;
    s32 pad3[8];
    EntryA *listA;
    EntryB *listB;
    s32 pad4;
    EntryC *listC;
    EntryD *listD;
} Owner;
extern void sendEntryEvent(void *, s32), forwardMatchingEntries(s32, s32, s32);

/* Sends event v to each entry in the four entry tables whose id matches id. If v is set, forwards the event to the owner's context. */
#define SEND_MATCHING_ENTRIES(T, list, count) if (o->list) { i = 0; while (1) { T *e; if (i >= o->count) break; e = (T *)(i * sizeof(T) + (u32)o->list); if (e->id == id) sendEntryEvent(e, v); i++; } }

void dispatchEntryEvent(Owner *o, s32 id, s32 v) {
    u32 i;
    SEND_MATCHING_ENTRIES(EntryA, listA, countA)
    SEND_MATCHING_ENTRIES(EntryB, listB, countB)
    SEND_MATCHING_ENTRIES(EntryC, listC, countC)
    SEND_MATCHING_ENTRIES(EntryD, listD, countD)
    if (v) forwardMatchingEntries(o->ctx, id, v);
}
