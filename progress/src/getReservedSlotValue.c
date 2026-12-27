typedef signed int s32;
typedef unsigned int u32;

typedef struct { char p[0x44]; u32 handle; char q[0x2c]; s32 *valuesA; s32 *valuesB; char r[0xc0]; } ReservedSlot;
extern ReservedSlot *gReservedSlots;
extern s32 gReservedSlotCount;

/* Returns the value stored for a reserved slot handle: entry 8 of the first array when set, otherwise entry 5 of the second. 0 when no slot matches. */
s32 getReservedSlotValue(u32 handle) {
    s32 i;
    ReservedSlot *slot;

    if (!handle) return 0;
    for (i = 0, slot = gReservedSlots; i < gReservedSlotCount; i++, slot++) {
        if (slot->handle == handle) {
            if (slot->valuesA) return slot->valuesA[8];
            return slot->valuesB[5];
        }
    }
    return 0;
}
