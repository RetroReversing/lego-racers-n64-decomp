typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(A *a) { return &a->c; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
typedef struct { u32 base; u32 size; s32 q[4]; } H; typedef struct F { s32 size; struct F *next, *prev; } F;
typedef struct { s32 p[2]; F *fl; H h[16]; s32 idc; s32 ids[16]; s32 used[16]; } P;
extern char D_800403C0[]; void setCommandEntry(H *, F *, u32, s32, s32);
static __inline__ u32 gs(H *h) { return h->size; }
/* Allocates a block of at least size bytes (rounded up to 64) from the pool free list, aligned to al, and returns the handle slot used. */
u32 heapAllocBlock(P *pool, s32 size, s32 al) {
    u32 slot; F *block;
    size += 0x3F; size &= ~0x3F;
    slot = 0;
    while (1) { if (slot >= 16) break; if (gs(&pool->h[slot]) == 0) break; slot++; }
    if (slot >= 16) fatalError(D_800403C0, 0, 0, 0);
    block = pool->fl;
    while (block != 0 && block->size < size) block = block->next;
    if (block == 0) fatalError(D_800403C0, 0, 0, 0);
    if (block->size - size >= 0x41U) {
        F *rest = (F *)((u8 *)block + size); rest->size = block->size - size; rest->next = block->next;
        if (rest->next) rest->next->prev = rest;
        rest->prev = block; block->size = size; block->next = rest;
    } else size = block->size;
    if (pool->fl == block) { pool->fl = block->next; if (pool->fl != 0) pool->fl->prev = 0; } else block->prev->next = block->next;
    if (block->next) block->next->prev = block->prev;
    setCommandEntry(&pool->h[slot], block, size, slot, al);
    pool->used[slot] = 1; pool->idc++; pool->ids[slot] = pool->idc;
    return slot;
}
