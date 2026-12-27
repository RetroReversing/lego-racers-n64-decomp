/* Writes the 0x60000000 marker into one entry of the table at obj+0x20 and sets the flag at obj+0x38. */ void setSlotMarker(void *obj, s32 slot) {
    s32 *table = *(s32 **)((s8 *)obj + 0x20);
    table[slot] = 0x60000000;
    *(s32 *)((s8 *)obj + 0x38) = 1;
}
