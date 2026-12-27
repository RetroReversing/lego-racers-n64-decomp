/* Returns the index of handle in the table's handle list, or 0 if it is not found. */ s32 findHandleIndex(u8 *table, s32 handle) {
    s32 count = *(s32 *)(table + 0x1C);
    s32 index;
    s32 *handles;
    for (index = 0; index < count; index++) {
        handles = *(s32 **)(table + 0x24);
        if (handle == handles[index]) {
            return index;
        }
    }
    return 0;
}
