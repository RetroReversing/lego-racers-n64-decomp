/* Zeroes a material slot's object, handle and buffer pointers; leaves the material state at 0x10 and the bytes at 0x14-0x1B alone. */
void clearMaterialSlotHandles(u8 *slot) {
    *(s32 *)(slot + 0) = 0;
    *(s32 *)(slot + 4) = 0;
    *(s32 *)(slot + 8) = 0;
    *(s32 *)(slot + 0xC) = 0;
    *(s32 *)(slot + 0x20) = 0;
    *(s32 *)(slot + 0x24) = 0;
    *(s32 *)(slot + 0x1C) = 0;
    *(s32 *)(slot + 0x28) = 0;
}
