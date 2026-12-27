void freeMemBlock(void *);
/* Frees the memory block at offset 0x18 of an object, if one is set, then marks the object's state halfword at 0x02 as 1. */
void freeObjectMemBlock(u8 *obj) {
    if (*(void **)(obj + 0x18) != NULL) {
        freeMemBlock(*(void **)(obj + 0x18));
        *(void **)(obj + 0x18) = NULL;
    }
    *(s16 *)(obj + 2) = 1;
}
