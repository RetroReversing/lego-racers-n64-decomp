typedef struct { char pad[0xce4]; s32 tag; char q[0x114]; s32 bitIndex; } EventTarget;
typedef struct { s32 kind; s32 args[4]; EventTarget *target; } EventRecord;
typedef struct { char pad[0x30]; s32 dispatchChannel; s32 dispatchEvent; s32 flags; s32 pendingMask; s32 doneMask; s32 pad4; s32 key; s32 targetArg; s32 targetArg2; s32 expectedTag; } EventOwner;
extern s32 func_8012D374(s32, EventTarget *);
extern void loadSlotEntry(s32, EventTarget *, s32), fireEventRecord(EventOwner *, EventRecord *), dispatchEntryEvent(s32, s32, EventTarget *);
/* Handles one event record for an owner: kind 2 needs its target ready, kind 4 checks the target tag and may run its pre-hook. Then it dispatches the record and marks the target's bit as pending, sending an event when it was not already done. */
void processEventRecord(EventOwner *o, EventRecord *a) {
    EventTarget *t = 0;
    if (a->kind == 2) {
        if (func_8012D374(o->key, a->target) == 0) return;
    } else if (a->kind == 4) {
        t = a->target;
        if ((o->flags & 0x4000) && t->tag != o->expectedTag) return;
        if (o->flags & 0x2000) loadSlotEntry(o->targetArg, t, o->targetArg2);
    }
    fireEventRecord(o, a);
    if (t) {
        s32 m = 1 << t->bitIndex;
        s32 r = o->doneMask & m;
        o->pendingMask |= m;
        if (r == 0 && o->dispatchEvent != -1) dispatchEntryEvent(o->dispatchChannel, o->dispatchEvent, t);
    }
}
