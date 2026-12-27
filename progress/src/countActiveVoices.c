typedef struct { u8 p0[4]; s32 active; u8 p1[0x78 - 8]; s32 b; u8 p2[0x13C - 0x7C]; } VoiceSlot;
extern s32 gReservedSlotCount;
extern VoiceSlot *gReservedSlots;

/* Counts active reserved voice slots. Slots with b set count when filter & 1, slots with b clear count when filter & 2. */
s32 countActiveVoices(s32 filter) {
    s32 i, count;
    VoiceSlot *slot;

    i = 0;
    count = 0;
    for (slot = gReservedSlots; i < gReservedSlotCount; i++, slot++) {
        if (slot->active != 0) {
            if (slot->b != 0) {
                if (filter & 1) goto inc;
            } else if (filter & 2) {
inc:
                count++;
            }
        }
    }
    return count;
}
