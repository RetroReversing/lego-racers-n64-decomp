/* Returns the index unchanged, or -1 for a negative index; indexes at or past the list count wrap around modulo the count. */ s32 wrapListIndex(u8 *list, s32 index) {
    s32 count;
    if (index < 0) {
        return -1;
    }
    count = *(s32 *)(list + 0x10);
    if (index >= count) {
        index %= count;
    }
    return index;
}
