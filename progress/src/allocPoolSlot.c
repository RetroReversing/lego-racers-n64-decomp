extern void memset(void *, s32, s32);
/* Returns the index of the first free slot in the pool's in-use table and marks it used, or -1 if the pool is full. Clears the table first when the pool is dirty. */ s32 allocPoolSlot(u8 *pool) {
    s32 index;
    if (*(s32 *)(pool + 0x38) != 0) {
        memset(*(void **)(pool + 0x60), 0, *(s32 *)(pool + 0x64) * 4);
        *(s32 *)(pool + 0x38) = 0;
    }
    for (index = 0; index < *(s32 *)(pool + 0x64); index++) {
        if ((*(s32 **)(pool + 0x60))[index] == 0) {
            (*(s32 **)(pool + 0x60))[index] = 1;
            return index;
        }
    }
    return -1;
}
