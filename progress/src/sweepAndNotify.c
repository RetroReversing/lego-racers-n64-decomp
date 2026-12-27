typedef struct { s32 a[2]; s32 flags; s32 b[3]; s32 hitId; } SweepHit;
typedef struct { s32 a; s32 eventTable; } SweepOwner;
extern s32 sweepSphereHit(SweepOwner *, s32, s32, s32, s32, SweepHit **);
extern void dispatchTableEvent(s32, s32, s32), broadcastIdEvent(s32, s32, s32);

/* Sweeps a shape against the owner's objects; a hit with flag 0x10 sends its event to the
 * owner's tables. Returns 0 when the sweep is blocked (no hit, or hit flag 0x20000 is set). */
s32 sweepAndNotify(SweepOwner *owner, s32 from, s32 to, s32 shape, s32 arg) {
    SweepHit *hit;

    if (sweepSphereHit(owner, from, to, shape, arg, &hit) == 0) return 0;
    if (hit) {
        if (hit->flags & 0x10) {
            dispatchTableEvent(owner->eventTable, hit->hitId, arg);
            broadcastIdEvent(owner->eventTable, hit->hitId, arg);
        }
        if (hit->flags & 0x20000) return 0;
    }
    return 1;
}
