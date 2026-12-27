typedef struct SortEntry { s16 index; u16 key; } SortEntry;

/* qsort comparator: orders sort entries by their 16-bit key. */
s32 compareSortEntryKeys(SortEntry **a, SortEntry **b) {
    s32 diff = (*a)->key - (*b)->key;
    if (diff != 0) {
        return diff;
    }
    return 0;
}
