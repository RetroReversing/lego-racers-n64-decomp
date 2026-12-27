s32 freeHeapBlock();

/* Frees the element's heap block when bit 0 of flags is set; otherwise does nothing. */
void destroyTableElement(s32 element, s32 flags) {
    s32 freeBit;

    freeBit = flags & 1;
    if (freeBit != 0) {
        freeHeapBlock(element, freeBit);
    }
}
