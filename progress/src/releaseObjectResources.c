typedef struct { s16 delta; s16 index; void (*fn)(); } VtblSlot;
void freeMemBlock(void *);
void clearObjectFields(void *);
void releaseObjectResources(u8 *object) {
    if (*(void **)(object + 4) != NULL) {
        u8 *child = *(u8 **)(object + 8);
        if (child != NULL) {
            VtblSlot *slot = (VtblSlot *)(*(u8 **)(child + 8) + 0x20);
            ((void (*)(void *))slot->fn)(child + slot->delta);
            child = *(u8 **)(object + 8);
            if (child != NULL) {
                slot = (VtblSlot *)(*(u8 **)(child + 8) + 0x8);
                ((void (*)(void *, s32))slot->fn)(child + slot->delta, 3);
            }
        }
        if (*(void **)(object + 0x10) != NULL) freeMemBlock(*(void **)(object + 0x10));
        if (*(void **)(object + 4) != NULL) freeMemBlock(*(void **)(object + 4));
        if (*(void **)(object + 0x28) != NULL) freeMemBlock(*(void **)(object + 0x28));
        clearObjectFields(object);
    }
}
