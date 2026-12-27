typedef struct PendingSlots {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    void *owner;
    void *pending;
    void *slots[7];
    void *queued[7];
    s32 unk4C;
} PendingSlots;

/* Clears the owner, the pending item and both slot arrays, ready for the next flush. */
void resetPendingSlots(PendingSlots *slots) {
    slots->owner = 0;
    slots->unk04 = 0;
    slots->pending = 0;
    slots->unk08 = 0;
    slots->unk00 = 0;
    slots->unk4C = 0;
    memset(slots->queued, 0, sizeof(slots->queued));
    memset(slots->slots, 0, sizeof(slots->slots));
}
