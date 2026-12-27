extern ReservedSlot *gReservedSlots;
extern s32 gReservedSlotCount;

/* Resolves the pending slots (state == -1) owned by handle: a slot with flag 0x1 is reset to state 0 with result 1 and the flag cleared; others get result = value (or 1 when value is 0) and state = value. Returns how many slots were resolved. */
s32 resolvePendingSlots(u32 handle, s32 value) {
    s32 i, count, result;
    ReservedSlot *slot;

    if (!handle) return 0;
    result = value;
    if (!value) result = 1;
    count = 0;
    for (i = 0, slot = gReservedSlots; i < gReservedSlotCount; i++, slot++) {
        if (slot->handle == handle && slot->state == -1) {
            if (slot->flags & 1) {
                slot->result = 1;
                slot->state = 0;
                slot->flags &= ~1;
            } else {
                slot->result = result;
                slot->state = value;
            }
            count++;
        }
    }
    return count;
}
