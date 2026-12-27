typedef struct {
    char pad0[0x44];
    u32 handle;
    char pad1[0x50];
    u16 level;
    u16 unk9A;
    s16 scaled;
    char pad2[10];
    u16 volume;
    char pad3[0x92];
} ReservedSlot;
extern ReservedSlot *gReservedSlots;
extern s32 gReservedSlotCount;

/* Sets the clamped level (1..256) and its scaled copy on every reserved slot owned by handle; returns how many matched. */
s32 setSlotLevelByHandle(u32 handle, s32 level) {
    s32 i, count;
    ReservedSlot *slot;

    if (!handle) return 0;
    if (level < 1) level = 1;
    else if (level > 256) level = 256;
    for (i = 0, count = 0, slot = gReservedSlots; i < gReservedSlotCount; i++, slot++) {
        if (slot->handle == handle) {
            slot->level = level;
            slot->scaled = slot->volume * level >> 7;
            count++;
        }
    }
    return count;
}
