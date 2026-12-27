typedef struct Mover { char p[0x5c]; u32 flags; char q[0x5c]; u16 currentSlot; char r[0x1a]; u16 targetSlot; } Mover;
typedef struct SlotController { char p[0x14]; s32 state; u8 flags; s32 unk1c; Mover *mover; s32 slot3; s32 slot1; s32 slot2; s32 slot4; } SlotController;
extern void runDeferredUpdate(SlotController *), broadcastStateChange(SlotController *, s32, s32);

/* Returns the mover's queued target slot, or -1 when no move is pending. */
static __inline__ s32 getPendingTarget(Mover *m) { s32 r = -1; if (m->flags & 0x120000) r = m->targetSlot; return r; }
/* Queues a move to the target slot; the urgent flag sets bit 0x400000. */
static __inline__ void queueTarget(Mover *m, s32 target, s32 urgent) { m->targetSlot = target; m->flags = (m->flags & 0xFFB1FFFF) | 0x100000; if (urgent) m->flags |= 0x400000; }
static __inline__ void changeState(SlotController *c, s32 newState, s32 slot) { broadcastStateChange(c, c->state, slot); c->state = newState; }

/* Advances the slot state machine: the controller's current state decides which slot the mover should
 * head for next, and the state switches when the mover reaches a different slot. */
void updateSlotTransition(SlotController *controller) {
    Mover *mover;
    s32 slot;

    runDeferredUpdate(controller);
    mover = controller->mover;
    slot = mover->currentSlot;
    if (controller->state == 2) {
        if (slot == controller->slot2 && getPendingTarget(mover) == -1) queueTarget(mover, controller->slot3, controller->flags & 1);
    } else if (controller->state == 4) {
        if (slot == controller->slot4 && getPendingTarget(mover) == -1) queueTarget(mover, controller->slot1, 1);
    } else if (controller->state == 3) {
        if (!(controller->flags & 1) && slot == controller->slot3 && getPendingTarget(mover) == -1) {
            if (controller->slot4 != -1) queueTarget(mover, controller->slot4, 0);
            else queueTarget(mover, controller->slot1, 1);
        }
    }
    if (slot == controller->slot2 && controller->state != 2) changeState(controller, 2, 0);
    else if (slot == controller->slot3 && controller->state != 3) changeState(controller, 3, 1);
    else if (slot == controller->slot4 && controller->state != 4) changeState(controller, 4, 2);
    else if (slot == controller->slot1 && controller->state != 1) changeState(controller, 1, 3);
}
