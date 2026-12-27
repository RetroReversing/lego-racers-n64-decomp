typedef struct { s16 thisDelta; s16 index; void (*fn)(void *, ...); } VtblSlot;
typedef struct { VtblSlot slots[10]; } Vtbl;
typedef struct { u8 pad[0x34]; Vtbl *vt; u8 rest[0x68 - 0x38]; } PoolItemA;
typedef struct { Vtbl *vt; u8 rest[0x24]; } PoolItemB;
typedef struct { void *vt; u8 pad[0x14]; PoolItemB itemsB[48]; PoolItemA itemsA[48]; } ObjectPool;
extern u8 poolObjectVtable[];
void freeObjectPools(ObjectPool *, s32);
void freeHeapBlock(void *);
/* Destructor for an object pool: sets its vtable, frees the pool contents, destroys both item arrays in reverse order, and frees the pool block when flags bit 0 is set. */
void destroyObjectPool(ObjectPool *pool, s32 flags) {
    pool->vt = poolObjectVtable;
    freeObjectPools(pool, flags);
    {
        PoolItemA *b = pool->itemsA, *e;
        if (b != 0) {
            e = b + 48;
            if (b != e) {
                PoolItemA *base = b;
                do { e--; e->vt->slots[1].fn((char *)e + e->vt->slots[1].thisDelta, 2); } while (base != e);
            }
        }
    }
    {
        PoolItemB *b = pool->itemsB, *e;
        if (b != 0) {
            e = b + 48;
            if (b != e) {
                PoolItemB *base = b;
                do { e--; e->vt->slots[9].fn((char *)e + e->vt->slots[9].thisDelta, 2); } while (base != e);
            }
        }
    }
    if (flags & 1) freeHeapBlock(pool);
}
