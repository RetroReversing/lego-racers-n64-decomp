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
typedef struct Bk { u32 id : 6; u32 used : 1; u32 size : 25; struct Bk *prevPhys, *nextFree, *prevFree; } Bk;
typedef struct { u8 *base; u32 size; u32 used; u32 sh; u32 id; Bk *fl; } H;
static __inline__ u32 gu(Bk *b) { return b->used; }
/* Frees the block at ptr in heap h: marks it unused, merges it with free physical neighbours and puts it back on the free list. */
void heapFreeBlock(H *heap, void *ptr) {
    u32 hdr = 8; Bk *b, *next, *prev; u32 bs; u8 *end; s32 merged;
    if (heap->sh != 0) { hdr = (1U << heap->sh) + 7; hdr &= -(1U << heap->sh); }
    b = (Bk *)((u8 *)ptr - hdr); bs = b->size; next = (Bk *)((u8 *)b + bs); b->used = 0; heap->used -= bs; end = heap->base + heap->size;
    merged = 0;
    if ((u8 *)next < end && gu(next) == 0) {
        bs += next->size; b->size = bs; b->nextFree = next->nextFree; b->prevFree = next->prevFree;
        if (heap->fl == next) heap->fl = b; else if (next->prevFree != 0) next->prevFree->nextFree = b;
        if (next->nextFree != 0) next->nextFree->prevFree = b;
        next = (Bk *)((u8 *)b + bs);
        if ((u8 *)next < end) next->prevPhys = b;
        merged = 1;
    }
    prev = b->prevPhys;
    if (prev != 0 && gu(prev) == 0) {
        bs += prev->size; prev->size = bs;
        if (merged) {
            if (heap->fl == b) heap->fl = b->nextFree; else b->prevFree->nextFree = b->nextFree;
            if (b->nextFree != 0) b->nextFree->prevFree = b->prevFree;
        }
        next = (Bk *)((u8 *)prev + bs);
        if ((u8 *)next < end) next->prevPhys = prev;
        merged = 1;
        return;
    }
    if (!merged) {
        b->nextFree = heap->fl; b->prevFree = 0;
        if (heap->fl != 0) heap->fl->prevFree = b;
        heap->fl = b;
    }
}
