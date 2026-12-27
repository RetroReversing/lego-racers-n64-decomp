#define A(N, P, k) if (*(s32 *)(s + N)) { *(void **)(s + P) = nv##k(*(s32 *)(s + N)); if (!*(void **)(s + P)) fatalError(D_8003FD10, 0, 0, 0); }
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
extern s32 D_80083DE0; extern char D_8003FD10[]; extern u8 D_8003F560[];
void initSmallRegionObject(void *); void setupRegionObject(void *); void initStateSubobject(void *); void initObjectRecord(void *); void clearThreeWords(void *); void initMemObject(void *); void initBufferObject(void *); void initRecordObject(void *); void initSceneTableEntry(void *); void initObjectSlot(void *);
#define NV(k, Z, F) typedef struct { u8 b[Z]; } E##k; static __inline__ void *nv##k(s32 n) { E##k *b, *p; s32 i; u8 *h = allocMemBlock(n * sizeof(E##k) + 8); h = h + 8; ((s32 *)h)[-2] = n; b = (E##k *)h; p = b; i = n - 1; if (i >= 0) { do { F(p); i--; p++; } while (i != -1); } return b; }
NV(0, 0x20, initSmallRegionObject)
NV(1, 0x20, setupRegionObject)
NV(2, 0x34, initStateSubobject)
NV(3, 0x4C, initObjectRecord)
NV(4, 0x0C, clearThreeWords)
NV(5, 0x1C, initMemObject)
NV(6, 0x2C, initBufferObject)
NV(8, 0x14, initSceneTableEntry)
NV(9, 0x290, initObjectSlot)
typedef struct { u8 p[0x24]; void *vt; u8 q[0x34]; } E7;
static __inline__ E7 *ct(E7 *e) { initRecordObject(e); e->vt = D_8003F560; return e; }
static __inline__ void *nv7(s32 n) { E7 *b, *p; s32 i; b = allocMemBlock(n * sizeof(E7)); p = b; i = n - 1; if (i >= 0) { do { ct(p); i--; p++; } while (i != -1); } return b; }
#define ALLOC_ARRAY(countOff, ptrOff, kind) if (*(s32 *)(scene + countOff)) { *(void **)(scene + ptrOff) = nv##kind(*(s32 *)(scene + countOff)); if (!*(void **)(scene + ptrOff)) fatalError(D_8003FD10, 0, 0, 0); }

/* Allocates a scene's sub-tables: for each count field that is non-zero, creates an array of the matching entry type and stores its pointer. */
void allocSceneTables(u8 *scene) {
    pushMemRegion(D_80083DE0);
    ALLOC_ARRAY(8, 0xF0, 0) ALLOC_ARRAY(0x10, 0xF4, 1) ALLOC_ARRAY(0x18, 0xF8, 2) ALLOC_ARRAY(0x20, 0xFC, 3) ALLOC_ARRAY(0x28, 0x100, 4) ALLOC_ARRAY(0x30, 0x104, 5) ALLOC_ARRAY(0x38, 0x108, 6) ALLOC_ARRAY(0x68, 0x10C, 7) ALLOC_ARRAY(0x70, 0x110, 8) ALLOC_ARRAY(0x78, 0x114, 9)
    popMemRegion();
}
