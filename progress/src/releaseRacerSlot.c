typedef struct { s16 d; s16 i; void (*f)(); } VtblSlot;
typedef struct { VtblSlot *vt; } Owner;
typedef struct { s32 handle; Owner *owner; s32 heapA; s32 heapB; s32 heapC; char pad14[4]; char nodeA[0x110-0x18]; char nodeB[0x208-0x110]; char nodeC[0x2FC-0x208]; char viewState[4]; } RacerSlot;
void resetViewAndRangeState(void *); void resetViewState(void *); void freeHeapBlock(s32); void clearRacerSlotFields(RacerSlot *);

/* Releases everything a racer slot holds: its list nodes, view state, owner handle and heap blocks, then clears its fields. */
void releaseRacerSlot(RacerSlot *slot) {
    resetViewAndRangeState(slot->nodeC);
    resetViewAndRangeState(slot->nodeB);
    resetViewAndRangeState(slot->nodeA);
    resetViewState(slot->viewState);
    if (slot->handle) {
        slot->owner->vt[16].f((char *)slot->owner + slot->owner->vt[16].d, slot->handle);
        slot->handle = 0;
    }
    if (slot->heapA) {
        freeHeapBlock(slot->heapA);
        slot->heapA = 0;
    }
    if (slot->heapB) {
        freeHeapBlock(slot->heapB);
        slot->heapB = 0;
    }
    if (slot->heapC) {
        freeHeapBlock(slot->heapC);
        slot->heapC = 0;
    }
    clearRacerSlotFields(slot);
}
