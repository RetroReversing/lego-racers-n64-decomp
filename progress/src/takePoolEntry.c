typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
#define VC(o, v, k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o, off, t) (*(t *)((char *)(o) + (off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32);
void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { s32 a[4]; } PoolEntry;
typedef struct { char pad[8]; PoolEntry *entries; s32 unk; s32 index; s32 limit; s32 count; } EntryPool;

/* Takes the next entry from a pool's ring: steps the index back (wrapping to limit), returns that entry, or 0 when the pool is empty. */
PoolEntry *takePoolEntry(EntryPool *pool) {
    s32 index = pool->index;
    index--;
    if (index >= 0) {
        pool->index = index;
    } else {
        index = pool->limit;
        pool->index = index;
    }
    index = (s32)&pool->entries[index];
    if (pool->count == 0) {
        return 0;
    }
    pool->count = pool->count - 1;
    return (PoolEntry *)index;
}
