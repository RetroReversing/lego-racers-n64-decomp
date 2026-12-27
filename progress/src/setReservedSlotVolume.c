typedef struct { u8 pad[0x44]; s32 id; u8 p[0xCB - 0x48]; s8 v; u8 b; u8 p3[0x13C - 0xCD]; } E;
extern s32 gReservedSlotCount;
extern E *gReservedSlots;
/* Clamps the volume to 0..127 and sets it on every reserved slot with this id, flagging each for update. Returns the number of matches. */
s32 setReservedSlotVolume(s32 id, s32 volume) {
    s32 index, count;
    E *slot;

    if (id == 0) return 0;
    if (volume < 0) volume = 0;
    else if (volume >= 0x80) volume = 0x7F;
    index = 0;
    count = 0;
    for (slot = gReservedSlots; index < gReservedSlotCount; index++, slot++) {
        if (slot->id == id) {
            count++;
            slot->v = volume;
            slot->b = 0xFF;
        }
    }
    return count;
}
