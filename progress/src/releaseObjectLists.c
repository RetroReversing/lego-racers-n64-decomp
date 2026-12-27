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
void freeMemBlock(void *);
/* Frees the object lists held at fixed offsets of an object: each list is destroyed back to front, then its block is released and the slot cleared. */
void releaseObjectLists(u8 *obj) {
#define DP(P, Z) if (*(void **)(obj + P)) { typedef struct { u8 p[0x1C]; VE *vt; u8 q[Z - 0x20]; } E; E *elem = *(E **)(obj + P) + ((s32 *)*(E **)(obj + P))[-2]; while (*(E **)(obj + P) != elem) { elem--; elem->vt[5].f((u8 *)elem + elem->vt[5].d, 2); } freeMemBlock(*(u8 **)(obj + P) - 8); *(void **)(obj + P) = 0; }
    DP(0x5C, 0x5C) DP(0x60, 0x34) DP(0x64, 0x34) DP(0x68, 0x64)
    if (*(void **)(obj + 0x6C)) { freeMemBlock(*(void **)(obj + 0x6C)); *(void **)(obj + 0x6C) = 0; }
    DP(0x70, 0x34) DP(0x74, 0x30) DP(0x78, 0x2C) DP(0x7C, 0x48) DP(0x80, 0x24) DP(0x84, 0x34) DP(0x88, 0x2C) DP(0x8C, 0x38)
#define Z(n) *(s32 *)(obj + n) = 0;
    Z(0) Z(4) Z(8) Z(12) Z(16) Z(20) Z(32) Z(36)
}
