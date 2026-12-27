extern s32 func_800F4620(void *);
extern s32 func_800F44C4(void *);
/* Walks the slot list from its starting entry until it reaches target, returning target if found and 0 if not. */ s32 seekSlotEntry(u8 *page, s32 target) {
    s32 startEntry;
    s32 entry;
    if (*(s32 *)(page + 0x28) == 0) {
        return 0;
    }
    startEntry = func_800F4620(page);
    do {
        entry = func_800F44C4(page);
    } while (startEntry != entry && entry != target);
    if (entry == target) {
        return entry;
    }
    return 0;
}
