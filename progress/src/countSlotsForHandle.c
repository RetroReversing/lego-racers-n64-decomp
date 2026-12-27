typedef struct { char pad[0x44]; s32 handle; char p2[0x13C-0x48]; } ReservedSlot;
extern s32 gReservedSlotCount;
extern ReservedSlot *gReservedSlots;

/* Counts the reserved slots that belong to a handle. Handle 0 means no owner, so it counts as zero. */
s32 countSlotsForHandle(s32 handle) {
    s32 i, count;
    ReservedSlot *slot;
    if (handle == 0) return 0;
    count = 0;
    slot = gReservedSlots;
    for (i = 0; i < gReservedSlotCount; i++, slot++) {
        if (slot->handle == handle) count++;
    }
    return count;
}
