/* Clears the current index and sets the cursor to the last entry of the owner's list (count minus one). */ void resetToLastEntryIndex(u8 *obj) {
    s32 v = *(s32 *)(*(u8 **)(obj + 0x2C) + 0xD00);
    *(s32 *)(obj + 0x70) = -1;
    *(s32 *)(obj + 0x8C) = v - 1;
}
