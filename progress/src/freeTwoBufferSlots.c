void freeMemBlock(void *);
typedef struct { void *a; s32 b; void *c; s32 d; } O;
/* Frees the two memory blocks held in the slot record, clearing their pointers, and resets the two counters to zero. */ void freeTwoBufferSlots(O *slots) {
    if (slots->a != 0) { freeMemBlock(slots->a); slots->a = 0; }
    if (slots->c != 0) { freeMemBlock(slots->c); slots->c = 0; }
    slots->b = 0;
    slots->d = 0;
}
