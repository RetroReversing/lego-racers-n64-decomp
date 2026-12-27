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
void freeMemBlock(void *); void destroyTrackState(u8 *); void destroyElem(void *, s32);

/* Releases a scene's element lists: each list is walked from its end, calling every element's
   destructor, then the block is freed. Lists sit at fixed offsets in the scene block. */
void releaseSceneBuffers(u8 *scene) {
#define DQ(P, Z, V, K) if (*(void **)(scene + P)) { typedef struct { u8 q[Z]; } E; E *elem = *(E **)(scene + P) + ((s32 *)*(E **)(scene + P))[-2]; while (*(E **)(scene + P) != elem) { VE *vtbl; elem--; vtbl = *(VE **)((u8 *)elem + V); vtbl[K].f((u8 *)elem + vtbl[K].d, 2); } freeMemBlock(*(u8 **)(scene + P) - 8); *(void **)(scene + P) = 0; }
    destroyTrackState(scene);
    DQ(0x114, 0x290, 0x11C, 3) if (*(void **)(scene + 0x10C)) { freeMemBlock(*(void **)(scene + 0x10C)); *(void **)(scene + 0x10C) = 0; }
    DQ(0x108, 0x2C, 0x28, 1) DQ(0x104, 0x1C, 8, 1)
    if (*(void **)(scene + 0x100)) { typedef struct { u8 q[0xC]; } E; E *elem = *(E **)(scene + 0x100) + ((s32 *)*(E **)(scene + 0x100))[-2]; while (*(E **)(scene + 0x100) != elem) { elem--; destroyElem(elem, 2); } freeMemBlock(*(u8 **)(scene + 0x100) - 8); *(void **)(scene + 0x100) = 0; }
    DQ(0xFC, 0x4C, 0x3C, 7) DQ(0xF8, 0x34, 8, 1) DQ(0xF4, 0x20, 8, 1) DQ(0xF0, 0x20, 8, 1) DQ(0x110, 0x14, 0x10, 1)
}
