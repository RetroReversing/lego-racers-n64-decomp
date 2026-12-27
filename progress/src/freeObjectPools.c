typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; u8 q[0xC]; u32 fl; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; s32 a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; s32 a[3]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->fl & 1; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void stopPoolEntryObject(A *); void stopActiveObject(B *); void freeMemBlock(s32); void resetObjectPool(O *);

/* Frees everything in an object pool: the linked lists of A and B nodes, the static slot arrays
   that are still in use, and the two memory blocks, then releases the pool itself. */
void freeObjectPools(O *pool) {
    A *a;
    B *b;
    u32 i;
    a = pool->al;
    while (1) {
        A *n;
        if (!a) break;
        n = a->next;
        stopPoolEntryObject(a);
        a->vt[1].f((u8 *)a + a->vt[1].d, 3);
        a = n;
    }
    b = pool->bl;
    while (1) {
        B *n;
        if (!b) break;
        n = b->next;
        stopActiveObject(b);
        b->vt[9].f((u8 *)b + b->vt[9].d, 3);
        b = n;
    }
    i = 0;
    while (1) {
        if (i >= 48) break;
        if (bon(&pool->bs[i])) stopActiveObject(&pool->bs[i]);
        i++;
    }
    i = 0;
    while (1) {
        if (i >= 48) break;
        if (aon(&pool->as[i])) stopPoolEntryObject(&pool->as[i]);
        i++;
    }
    if (pool->x1b20) {
        freeMemBlock(pool->x1b20);
        pool->x1b20 = 0;
    }
    if (pool->x1b18) {
        freeMemBlock(pool->x1b18);
        pool->x1b18 = 0;
    }
    resetObjectPool(pool);
}
