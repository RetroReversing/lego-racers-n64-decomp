void *allocFromHeapPool(void *, s32, u32);
extern u8 gMemHeapPool[];
extern s32 gMemRegionStack[];
extern s32 gMemRegionDepth;

/* Allocates n bytes from the heap pool, using the heap selected by the current memory region. */
void *allocInMemRegion(u32 n) { return allocFromHeapPool(gMemHeapPool, gMemRegionStack[gMemRegionDepth], n); }
