void freeMemBlock(void *);

/* Frees the slot's memory block, if any, and clears the slot's two counters. */
void releaseSlotBlock(u8 *slot) {
    if (*(void **)(slot + 0x14) != NULL) {
        freeMemBlock(*(void **)(slot + 0x14));
        *(void **)(slot + 0x14) = NULL;
    }
    *(s32 *)(slot + 0xC) = 0;
    *(s32 *)(slot + 0x10) = 0;
}
