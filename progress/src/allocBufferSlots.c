extern int gBufferSlotMemRegion;
void freeBufferSlots(BufferSlotSet *);
void pushMemRegion(s32);
void popMemRegion(void);
void *allocMemBlock(u32);

/* Frees the set's old slots, then allocates count new slots from the buffer slot memory region. Returns 1 on success, 0 if the allocation failed. */
s32 allocBufferSlots(BufferSlotSet *set, s32 count) {
    freeBufferSlots(set);
    pushMemRegion(gBufferSlotMemRegion);
    set->slots = allocMemBlock(count * sizeof(BufferSlot));
    popMemRegion();
    if (set->slots != NULL) {
        set->count = count;
        return 1;
    }
    set->count = 0;
    return 0;
}
