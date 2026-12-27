typedef struct { s16 d; s16 p; void *fn; } VtblSlot;
typedef struct { char p[0x28]; VtblSlot *vt; } EventQueue;
typedef struct Owner { s32 f0, f4; VtblSlot *vt; s32 fc; EventQueue *q; } Owner;
/* Pops events off the owner's queue and dispatches each one through the owner's
 * handler slot, then acknowledges the queue unless it is already in state 6. */
void drainEventQueue(Owner *owner) {
    void *event;
    while ((event = ((void *(*)(void *))owner->q->vt[20].fn)((char *)owner->q + owner->q->vt[20].d)) != 0) {
        ((void (*)(void *, void *))owner->vt[6].fn)((char *)owner + owner->vt[6].d, event);
        if (((s32 (*)(void *))owner->q->vt[20].fn)((char *)owner->q + owner->q->vt[20].d) != 6)
            ((void (*)(void *, s32))owner->q->vt[19].fn)((char *)owner->q + owner->q->vt[19].d, 6);
    }
}
