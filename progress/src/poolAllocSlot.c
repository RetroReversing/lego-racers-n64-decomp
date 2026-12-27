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
typedef struct { u32 base; u32 size; s32 q[4]; } H;
typedef struct { s32 p[3]; H h[16]; s32 idc; s32 ids[16]; s32 used[16]; } P;
extern char D_800403C0[]; void setCommandEntry(H *, u32, u32, s32, s32);
static __inline__ u32 gs(H *h) { return h->size; }

/* Claims the first free handle in a memory pool for a region aligned to 64 bytes, initialises it and returns its slot index. */
u32 poolAllocSlot(P *pool, u32 regionSize, u32 regionBase, s32 align) {
    u32 alignedBase = (regionBase + 0x3F) & ~0x3F;
    u32 alignedSize = regionSize - (alignedBase - regionBase);
    u32 slot;
    slot = 0;
    while (1) {
        if (slot >= 16) break;
        if (gs(&pool->h[slot]) == 0) break;
        slot++;
    }
    if (slot >= 16) fatalError(D_800403C0, 0, 0, 0);
    setCommandEntry(&pool->h[slot], alignedBase, alignedSize, slot, align);
    pool->used[slot] = 0;
    pool->idc++;
    pool->ids[slot] = pool->idc;
    return slot;
}
