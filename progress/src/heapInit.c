typedef struct FR { u32 size; struct FR *next; struct FR *prev; } FR;
typedef struct { u8 *base; u32 usableSize; FR *freeList; u8 pad[0x184]; u32 ids[16]; } HP;
void heapReset(HP *);
void memset(void *, s32, s32);
/* Sets up a heap over a memory range: resets any previous heap, aligns the start to 64 bytes, makes one free block of the rest, and clears the id table. */
void heapInit(HP *heap, u8 *memStart, u32 memSize) {
    if (heap->usableSize != 0) {
        heapReset(heap);
    }
    heap->base = (u8 *)(((u32)memStart + 0x3F) & ~0x3F);
    heap->usableSize = memSize - (heap->base - memStart);
    heap->freeList = (FR *)heap->base;
    heap->freeList->size = memSize;
    heap->freeList->next = NULL;
    heap->freeList->prev = NULL;
    memset(&heap->ids[0], 0, 0x40);
}
