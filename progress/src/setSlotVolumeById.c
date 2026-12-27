typedef struct { u8 pad[0x44]; s32 id; u8 p[0xB0 - 0x48]; s16 volume; u8 p2[0xBE - 0xB2]; u8 flags; u8 p3[0x13C - 0xBF]; } E;
extern s32 gReservedSlotCount;
extern E *gReservedSlots;
/* Sets the volume of every reserved slot with the given id and returns how many matched. An id of 0 matches nothing. */
s32 setSlotVolumeById(s32 id, s16 volume) {
    s32 i, n; E *e;
    if (id == 0) return 0;
    i = 0; n = 0;
    for (e = gReservedSlots; i < gReservedSlotCount; i++, e++) {
        if (e->id == id) { n++; e->volume = volume; e->flags = 0xFF; }
    }
    return n;
}
