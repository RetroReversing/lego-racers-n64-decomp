typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct ObjectA { u8 p[0x34]; VE *vt; s32 x38; struct ObjectA *next; Sub c; u8 r[0x68-0x50]; } ObjectA;
typedef struct ObjectB { VE *vt; void *a; struct ObjectB *next; u32 fl; u8 p[0x18]; } ObjectB;
typedef struct { void *vt; u32 x4; s32 a[2]; ObjectB *bList; ObjectA *aList; ObjectB bSlots[48]; ObjectA aSlots[48]; s32 x1b18; s32 q; s32 x1b20; } ObjectPool;
static __inline__ u32 aon(ObjectA *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(ObjectA *a) { return &a->c; }
static __inline__ u32 bon(ObjectB *a) { return a->fl & 1; }
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
void finishIdleHandle(void *); void stopActiveObject(ObjectB *); void stopPoolEntryObject(ObjectA *);
/* Once per frame: for each flagged object in both pools, runs its release step, then drops it if its active test fails. Also runs the release step on every object in the two linked lists. */
void sweepObjectPools(ObjectPool *pool) {
    u32 i;
    ObjectA *a;
    ObjectB *b;
    i = 0;
    while (1) {
        if (i >= 48) break;
        if (bon(&pool->bSlots[i])) {
            finishIdleHandle(&pool->bSlots[i]);
            if (!pool->bSlots[i].vt[3].f((u8 *)&pool->bSlots[i] + pool->bSlots[i].vt[3].d)) stopActiveObject(&pool->bSlots[i]);
        }
        i++;
    }
    i = 0;
    while (1) {
        if (i >= 48) break;
        if (aon(&pool->aSlots[i])) {
            finishIdleHandle(asub(&pool->aSlots[i]));
            if (!pool->aSlots[i].vt[4].f((u8 *)&pool->aSlots[i] + pool->aSlots[i].vt[4].d)) stopPoolEntryObject(&pool->aSlots[i]);
        }
        i++;
    }
    for (b = pool->bList; b != 0; b = b->next) {
        if (b->vt[3].f((u8 *)b + b->vt[3].d)) finishIdleHandle(b);
    }
    a = pool->aList;
    while (1) {
        if (a == 0) break;
        if (a->vt[4].f((u8 *)a + a->vt[4].d)) finishIdleHandle(asub(a));
        a = a->next;
    }
}
