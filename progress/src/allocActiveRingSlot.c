void *allocRingSlot();

/* Allocates a ring slot and, if one was free, marks its two flag bytes as set. Returns the slot or NULL. */
void *allocActiveRingSlot(void) {
    void *slot;

    slot = allocRingSlot();
    if (slot != NULL) {
        *((u8 *)slot + 0xC) = 1;
        *((u8 *)slot + 0xD) = 1;
    }
    return slot;
}
