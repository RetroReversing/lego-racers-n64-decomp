void freeMemBlock(void *);

/* Frees the material's data block, if any, and clears its two state words. */
void clearMaterialState(u8 *material) {
    if (*(void **)(material + 8) != NULL) {
        freeMemBlock(*(void **)(material + 8));
        *(void **)(material + 8) = NULL;
    }
    *(s32 *)(material + 0) = 0;
    *(s32 *)(material + 4) = 0;
}
