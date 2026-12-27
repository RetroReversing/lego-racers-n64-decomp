typedef struct SortEntry { u8 pad[0xC]; u32 key; } SortEntry;

/* qsort-style comparator: orders two entries by the u32 key at 0xC, ascending. */
s32 compareEntriesByKey(SortEntry **left, SortEntry **right) {
    u32 leftKey = (*left)->key, rightKey = (*right)->key;
    if (leftKey > rightKey) return 1;
    if (leftKey < rightKey) return -1;
    return 0;
}
