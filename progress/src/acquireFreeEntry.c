typedef struct PoolEntry {
    u8 p[0x14];
    u8 flags;
    u8 q[3];
} PoolEntry;

typedef struct EntryPool {
    PoolEntry *entries;
    u32 count;
} EntryPool;

void setPoolEntryState(PoolEntry *, s32, s32, s32, s32);

/* Finds the first entry whose flag bit 0 is clear, initializes it with the given arguments and returns it, or NULL when every entry is in use. */
PoolEntry *acquireFreeEntry(EntryPool *pool, s32 a1, s32 a2, s32 a3, s32 a4) {
    u32 i = 0;
    {
        u32 n = pool->count;
        s32 off = 0;
    loop:
        if (i < n) {
            if (((PoolEntry *)(off + (s32)pool->entries))->flags & 1) {
                off += 0x18;
                i++;
                goto loop;
            }
        }
    }
    if (i == pool->count) {
        return 0;
    }
    setPoolEntryState(&pool->entries[i], a1, a2, a3, a4);
    return &pool->entries[i];
}
