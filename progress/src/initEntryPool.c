typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VEntry;
typedef struct { VEntry e[60]; } VTable;
/* Calls vtable slot k of object o; the caller supplies the remaining arguments. */
#define VCALL(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VTable *v; } Factory;
typedef struct { char p[0x34]; f32 x34; s32 x38; VTable *v; } Object;
typedef struct { char p[0xc]; f32 scaleY; char q[0x48]; f32 scaleX; char r[0x34]; } ViewState;
typedef struct { char z[56]; } PoolEntry;
typedef struct {
    Factory *factory;
    Object *object;
    s32 unk8, unkC;
    ViewState view;
    u32 slotCount, extra, pendingEntryCount;
    PoolEntry *entries;
    s32 freeHead, freeCount, initialized;
} EntryPool;

void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32);
void releaseEntryPool(EntryPool *);
void initViewState(ViewState *, Object *, f32);
void pushMemRegion(void *);
void popMemRegion(void);
void initPoolEntry(PoolEntry *);
void buildFreeList(EntryPool *);
extern void *gAuxMemRegion;
extern char D_8003D6B0[];

static __inline__ void setViewScale(ViewState *view, f32 x, f32 y) { view->scaleY = y; view->scaleX = x; }

/* Sets up an entry pool: creates the factory object, configures it, and allocates the entry array. */
void initEntryPool(EntryPool *pool, Factory *factory, s32 arg, u32 extra, u32 pendingEntryCount) {
    ViewState *view;
    if (pool->initialized & 1) releaseEntryPool(pool);
    pool->factory = factory;
    pool->slotCount = pendingEntryCount * 2;
    pool->extra = extra;
    pool->pendingEntryCount = pendingEntryCount;
    {
        Factory *f = pool->factory;
        pool->object = (Object *)VCALL(f, v, 6));
    }
    {
        Object *obj = pool->object;
        u32 w = pool->slotCount, z = pool->extra;
        VCALL(obj, v, 9), arg, 1, w * 4, w, ((w / 10 + z) << 1) + z + 1, pool->extra);
    }
    view = &pool->view;
    initViewState(view, pool->object, 9.999999933815813e+36f);
    pool->object->x34 = 0.015625f;
    setViewScale(view, 1.0f, -1.0f);
    pushMemRegion(gAuxMemRegion);
    {
        u32 k = pool->pendingEntryCount;
        PoolEntry *block = allocMemBlock(k * sizeof(PoolEntry));
        PoolEntry *q = block;
        s32 j = k - 1;
        if (j >= 0) do { initPoolEntry(q); j--; q++; } while (j != -1);
        pool->entries = block;
    }
    popMemRegion();
    if (pool->entries == 0) fatalError(D_8003D6B0, 0, 0, 0);
    pool->initialized = 1;
    buildFreeList(pool);
}
