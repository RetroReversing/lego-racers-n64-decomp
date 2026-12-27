void freeMemBlock(void *);

/* Frees the buffers at obj+0x8 and obj+0x4 if they are set, then clears both pointers. */
void clearBufferPointers(u8 *obj) {
    if (*(void **)(obj + 8)) {
        freeMemBlock(*(void **)(obj + 8));
    }
    if (*(void **)(obj + 4)) {
        freeMemBlock(*(void **)(obj + 4));
    }
    *(void **)(obj + 8) = NULL;
    *(void **)(obj + 4) = NULL;
}
