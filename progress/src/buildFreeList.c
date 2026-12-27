typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;

typedef struct PoolEntry {
    char pad[0x30];
    s32 inUse;
    struct PoolEntry *next;
} PoolEntry;

typedef struct EntryPool {
    char pad[0xa8];
    u32 count;
    PoolEntry *entries;
    PoolEntry *freeHead;
    s32 allocCount;
} EntryPool;

/* Chains every entry of the pool into a free list starting at freeHead, clears each entry's inUse flag, and ends the list at the last entry. */
void buildFreeList(EntryPool *pool)
{
    u32 index;

    index = 0;
    pool->allocCount = 0;
    pool->freeHead = pool->entries;
    while (1) {
        if (!(index < pool->count - 1)) {
            break;
        }
        {
            PoolEntry *entry = (PoolEntry *)(index * sizeof(PoolEntry) + (u32)pool->entries);
            entry->next = entry + 1;
        }
        pool->entries[index].inUse = 0;
        index++;
    }
    pool->entries[pool->count - 1].next = 0;
    pool->entries[pool->count - 1].inUse = 0;
}
