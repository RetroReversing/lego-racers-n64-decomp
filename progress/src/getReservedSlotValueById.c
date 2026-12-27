typedef struct { u8 pad[0x44]; s32 id; u8 p[0x7C - 0x48]; s32 value; u8 p2[0x13C - 0x80]; } ReservedSlot;
extern s32 gReservedSlotCount;
extern ReservedSlot *gReservedSlots;
/* Returns the value of the reserved slot whose id matches, or 0 if none does (id 0 never matches). */
s32 getReservedSlotValueById(s32 id) {
    s32 i; ReservedSlot *slot;
    if (id == 0) return 0;
    slot = gReservedSlots;
    for (i = 0; i < gReservedSlotCount; i++, slot++) {
        if (slot->id == id) return slot->value;
    }
    return 0;
}
