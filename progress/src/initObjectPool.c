typedef struct PoolEntryA { u8 b[0x28]; } PoolEntryA;
typedef struct PoolItemB { u8 b[0x68]; } PoolItemB;
typedef struct ObjectPool {
    void *vt;
    u8 pad[0x14];
    PoolEntryA entries[48];
    PoolItemB items[48];
    s32 x, y, z;
} ObjectPool;

extern s32 poolObjectVtable;
void initDefaultSubobject(PoolEntryA *);
void initTransformWithSubobject(PoolItemB *);
void resetObjectPool(ObjectPool *);

/* Installs the pool's vtable, initializes its 48 entries and 48 items, clears x and z, then runs the shared reset. */
ObjectPool *initObjectPool(ObjectPool *pool) {
    PoolEntryA *entry;
    PoolItemB *item;
    s32 n;

    pool->vt = &poolObjectVtable;
    entry = pool->entries;
    n = 0x2F;
    do {
        initDefaultSubobject(entry);
        n--;
        entry++;
    } while (n != -1);
    item = pool->items;
    n = 0x2F;
    do {
        initTransformWithSubobject(item);
        n--;
        item++;
    } while (n != -1);
    pool->z = 0;
    pool->x = 0;
    resetObjectPool(pool);
    return pool;
}
