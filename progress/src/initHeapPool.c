typedef struct { u8 b[0x18]; } Heap;
Heap *func_8007E0B0(Heap *);
typedef struct { void *base; s32 usableSize; void *freeList; Heap heaps[16]; u32 idCounter; } HP;
/* Resets a heap pool: clears every heap slot, then the base pointer, free list, usable size and id counter. */
HP *initHeapPool(HP *pool) {
    Heap *slot = pool->heaps;
    s32 i = 15;

    do {
        func_8007E0B0(slot);
        slot++;
    } while (--i != -1);
    pool->base = NULL;
    pool->freeList = NULL;
    pool->usableSize = 0;
    pool->idCounter = 0;
    return pool;
}
