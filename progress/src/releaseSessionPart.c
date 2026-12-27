void freeMemBlock(void *);
void freeObjectBuffersAndBase(void *);
/* When the part is active (first word set), frees its buffer at +0x4C if present and then releases the part's objects and base. */ void releaseSessionPart(u8 *part) {
    if (*(s32 *)part != 0) {
        if (*(void **)(part + 0x4C) != 0) freeMemBlock(*(void **)(part + 0x4C));
        freeObjectBuffersAndBase(part);
    }
}
