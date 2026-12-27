void freeMemBlock(void *);
void freeEntryThunk(EntryItem *);
void destroyEntryItem(EntryItem *, s32);

/* Clears every item, runs the reverse-order teardown on the allocated block, frees the block and leaves the array empty. */
void freeEntryItems(EntryItems *arr) {
    if (arr->items != 0) {
        u32 i;
        for (i = 0; i < arr->count; i++) {
            freeEntryThunk(&arr->items[i]);
        }
        if (arr->items != 0) {
            EntryItem *p = arr->items + ((s32 *)arr->items)[-2];
            while (arr->items != p) {
                p--;
                destroyEntryItem(p, 2);
            }
            freeMemBlock((u8 *)arr->items - 8);
        }
        arr->items = 0;
    }
    arr->count = 0;
}
