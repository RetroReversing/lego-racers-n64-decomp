typedef struct FreeRegion { u32 size; struct FreeRegion *next; struct FreeRegion *prev; } FreeRegion;
typedef struct { void *base; u32 size; u8 p[0x10]; } Heap;
typedef struct { u8 pad[8]; FreeRegion *freeList; Heap heaps[16]; s32 ctr; s32 stamp[16]; s32 used[16]; } HeapPool;
void stampPoolHeapUse(HeapPool *, s32);
void clearPoolEntry(Heap *);
static __inline__ u32 getSize(Heap *h) { return h->size; }
static __inline__ void *getBase(Heap *h) { return h->base; }

/* Frees pool heap idx: if it is in use, its block goes back on the address-sorted free list, merged with any touching neighbours, then the heap is reset. */
void releasePoolHeap(HeapPool *pool, s32 idx) {
    u32 size;
    FreeRegion *block, *prev, *cur;

    stampPoolHeapUse(pool, idx);
    if (pool->used[idx] != 0) {
        size = getSize(&pool->heaps[idx]);
        block = (FreeRegion *)getBase(&pool->heaps[idx]);
        prev = 0;
        cur = pool->freeList;
        while (cur != 0 && cur < block) {
            prev = cur;
            cur = cur->next;
        }
        block->size = size;
        block->next = cur;
        block->prev = prev;
        if (prev == 0) {
            pool->freeList = block;
        } else {
            prev->next = block;
        }
        if (cur != 0) {
            if ((u8 *)block + size == (u8 *)cur) {
                block->next = cur->next;
                block->size += cur->size;
                if (cur->next != 0) {
                    cur->next->prev = block;
                }
            } else {
                cur->prev = block;
            }
        }
        if (prev != 0 && (u8 *)prev + prev->size == (u8 *)block) {
            prev->next = block->next;
            prev->size += block->size;
            if (block->next != 0) {
                block->next->prev = prev;
            }
        }
    }
    clearPoolEntry(&pool->heaps[idx]);
}
