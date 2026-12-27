void freeMemBlock(void *);
/* Frees the record entries block at 0x14 (if any) and resets the two count fields at 0x8 and 0x10. */
void freeRecordEntries(u8 *owner) {
    if (*(void **)(owner + 0x14) != NULL) {
        freeMemBlock(*(void **)(owner + 0x14));
        *(void **)(owner + 0x14) = NULL;
    }
    *(s32 *)(owner + 0x8) = 0;
    *(s32 *)(owner + 0x10) = 0;
}
