/* Packs kind, count - 1 and value into one word of the object's entry table, then marks the object dirty. */
void packTableEntry(u8 *obj, s32 index, s32 kind, s32 value, s32 count) {
    (*(u32 **)(obj + 0x20))[index] = 0;
    (*(u32 **)(obj + 0x20))[index] |= (kind & 0x3F) << 22;
    (*(u32 **)(obj + 0x20))[index] |= ((count - 1) & 0x3F) << 16;
    (*(u32 **)(obj + 0x20))[index] |= value & 0xFFFF;
    *(s32 *)(obj + 0x38) = 1;
}
