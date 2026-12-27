/* Returns the index of the active entry whose id matches, or -1 if none does. */
s32 findActiveEntryIndex(ActiveEntryList *list, s32 id) {
    s32 i = 0;
    s32 n = list->count;

    while (1) {
        if (i >= n) {
            break;
        }
        if (((ActiveEntry *)(i * sizeof(ActiveEntry) + (u32)list->entries))->id == id) {
            return i;
        }
        i++;
    }
    return -1;
}
