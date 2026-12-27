typedef struct { char p[0x10]; s32 id; char q[0x34]; } EntryA;
typedef struct { char p[0x10]; s32 id; char q[0x10]; } EntryB;
typedef struct { char p[0x10]; s32 id; char q[0x18]; } EntryC;
typedef struct { char p[0x10]; s32 id; char q[0x24]; } EntryD;
typedef struct {
    s32 a[5]; s32 x14; s32 b[11];
    u32 countA, countB;
    s32 c[2];
    u32 countC, countD;
    s32 d[8];
    EntryA *listA; EntryB *listB; s32 e; EntryC *listC; EntryD *listD;
} O;
extern void sendEntryStateEvent(void *, s32), notifyItemsById(s32, s32, s32);

#define NOTIFY_LIST(T, list, count) if (o->list) { i = 0; while (1) { T *e; if (i >= o->count) break; e = (T *)(i * sizeof(T) + (u32)o->list); if (e->id == id) sendEntryStateEvent(e, v); i++; } }

/* Sends the state event to every entry in the four lists whose id matches; a
   nonzero v also notifies the owner through func_800E91CC. */
void notifyEntriesById(O *o, s32 id, s32 v) {
    u32 i;
    NOTIFY_LIST(EntryA, listA, countA)
    NOTIFY_LIST(EntryB, listB, countB)
    NOTIFY_LIST(EntryC, listC, countC)
    NOTIFY_LIST(EntryD, listD, countD)
    if (v) notifyItemsById(o->x14, id, v);
}
