typedef struct { u32 base; u32 size; s32 q[4]; } HeapBlock;
typedef struct { s32 p[3]; HeapBlock h[16]; } HeapPool;
void heapFreeBlock(HeapBlock *, u32);
static __inline__ u32 blockSize(HeapBlock *h) { return h->size; }
static __inline__ u32 blockBase(HeapBlock *h) { return h->base; }
static __inline__ u32 blockEnd(HeapBlock *h) { return h->base + h->size; }

/* Finds the in-use block of the pool whose address range contains addr and frees it. */
void freeHeapBlockAt(HeapPool *pool, u32 addr) {
    u32 i = 0;
    while (1) {
        if (i >= 16) break;
        if (blockSize(&pool->h[i]) != 0) {
            s32 inside = 0;
            if (addr >= blockBase(&pool->h[i])) inside = addr < blockEnd(&pool->h[i]);
            if (inside) {
                heapFreeBlock(&pool->h[i], addr);
                return;
            }
        }
        i++;
    }
}
