typedef struct ReservedSlot {
    u8 pad0[0x30];
    f32 volume;
    u8 pad1[0x10];
    s32 handle;
    u8 pad2[0x48];
    f32 baseVolume;
    u8 pad3[0xA8];
} ReservedSlot;

extern s32 gReservedSlotCount;
extern ReservedSlot *gReservedSlots;

/* Sets the volume of every reserved slot bound to handle to its base volume plus volume; returns how many slots matched. */
s32 setHandleVolume(s32 handle, f32 volume) {
    s32 i;
    s32 count;
    ReservedSlot *slot;

    if (handle == 0) {
        return 0;
    }
    count = 0;
    for (i = 0, slot = gReservedSlots; i < gReservedSlotCount; i++, slot++) {
        if (slot->handle == handle) {
            slot->volume = volume + slot->baseVolume;
            count++;
        }
    }
    return count;
}
