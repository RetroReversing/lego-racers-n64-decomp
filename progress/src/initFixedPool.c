typedef struct FixedPool { s32 tag; s32 freeHead; s32 unused; u32 count; s32 used; void *entries; } FixedPool;
extern s32 gPoolMemRegion;
extern char D_8003ECA0[];

void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);

/* Allocates a pool of size/8 eight-byte entries in the pool memory region and stores its tag. */
void initFixedPool(FixedPool *pool, s32 tag, u32 size) {
    pool->count = size >> 3;
    pool->used = 0;
    pushMemRegion(gPoolMemRegion);
    pool->entries = allocMemBlock(pool->count * 8);
    popMemRegion();
    if (pool->entries == 0) fatalError(D_8003ECA0, 0, 0, 0);
    pool->tag = tag;
    pool->freeHead = 0;
}
