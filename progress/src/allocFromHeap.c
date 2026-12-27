typedef struct HeapBlock { u32 ownerId : 6; u32 inUse : 1; u32 size : 25; struct HeapBlock *prevPhys, *nextFree, *prevFree; } HeapBlock;
typedef struct { u8 *start; u32 capacity; u32 used; u32 alignShift; u32 ownerId; HeapBlock *freeList; } Heap;
static __inline__ void setBlockInUse(HeapBlock *b, u32 v) { b->inUse = v; }
/* First-fit allocator for a heap of boundary-tagged blocks: rounds the request up to the heap's alignment, splits the first free block that fits, and returns the payload after its header. */
void *allocFromHeap(Heap *heap, u32 requestSize) {
    u32 headerSize = 8;
    HeapBlock *block;
    u32 blockSize;
    if (heap->alignShift != 0) {
        u32 alignMask = (1U << heap->alignShift) - 1;
        requestSize += alignMask;
        requestSize &= ~alignMask;
        headerSize = (1U << heap->alignShift) + 7;
        headerSize &= ~alignMask;
    }
    requestSize += headerSize;
    if (requestSize < 0x10) requestSize = 0x10;
    block = heap->freeList;
    while (block != 0) { blockSize = block->size; if (blockSize >= requestSize) break; block = block->nextFree; }
    if (block == 0) return 0;
    if (requestSize + 0x10 < blockSize) {
        HeapBlock *rest, *physNext;
        block->size = requestSize;
        rest = (HeapBlock *)((u8 *)block + requestSize);
        physNext = (HeapBlock *)((u8 *)block + blockSize);
        rest->size = blockSize - requestSize;
        rest->nextFree = block->nextFree;
        rest->prevFree = block->prevFree;
        if (rest->nextFree != 0) rest->nextFree->prevFree = rest;
        if (heap->freeList == block) heap->freeList = rest;
        else if (rest->prevFree != 0) rest->prevFree->nextFree = rest;
        rest->prevPhys = block;
        if ((u8 *)physNext < heap->start + heap->capacity) physNext->prevPhys = rest;
        rest->inUse = 0;
        rest->ownerId = heap->ownerId;
        blockSize = requestSize;
    } else {
        if (heap->freeList == block) heap->freeList = block->nextFree;
        else block->prevFree->nextFree = block->nextFree;
        if (block->nextFree != 0) block->nextFree->prevFree = block->prevFree;
    }
    heap->used += blockSize;
    setBlockInUse(block, 1);
    block->ownerId = heap->ownerId;
    return (u8 *)block + headerSize;
}
