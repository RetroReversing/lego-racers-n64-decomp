typedef struct { s32 unk; u32 *lists[7]; u32 listIndex; u32 itemIndex; u32 listCount; } SlotCursor;
s32 listNodeAtIndex(void *list, u32 index);

static __inline__ s32 advanceItem(SlotCursor *cursor, u32 count) { return ++cursor->itemIndex >= count; }

/* Returns the next record of the cursor's lists, moving on to the next non-empty list when the current one is used up; 0 when all are empty. */
s32 nextSlotEntry(SlotCursor *cursor) {
    u32 start, count;
    if (cursor->listCount == 0) return 0;
    start = cursor->listIndex;
    if (advanceItem(cursor, *cursor->lists[start])) {
        count = cursor->listCount;
        cursor->itemIndex = 0;
        do {
            if (++cursor->listIndex >= count) cursor->listIndex = 0;
            if (*cursor->lists[cursor->listIndex] != 0) goto found;
        } while (cursor->listIndex != start);
        return 0;
    }
found:
    return listNodeAtIndex(cursor->lists[cursor->listIndex], cursor->itemIndex);
}
