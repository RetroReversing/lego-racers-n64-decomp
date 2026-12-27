void freeMemBlock(void *);
/* Frees the block's buffer at +0x18 if it has one, then clears the block's size, count and link fields. */
void resetObjectBlockState(u8 *block) {
    if (*(void **)(block + 0x18) != NULL) {
        freeMemBlock(*(void **)(block + 0x18));
        *(void **)(block + 0x18) = NULL;
    }
    *(s16 *)(block + 0x22) = 0;
    *(s16 *)(block + 0x26) = 0;
    *(s16 *)(block + 0x28) = 0;
    *(s16 *)(block + 0x20) = 0;
    *(void **)(block + 0x30) = NULL;
}
