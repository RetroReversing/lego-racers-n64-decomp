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
extern s32 D_80085E70; extern char D_8003EE60[]; typedef struct { u8 b[0x54]; } E; typedef struct { u8 p[0x14]; s32 n; E *e; } S; void initDerivedEntryObject(E *);
static __inline__ E *vnew(s32 n) { E *b, *p; s32 i; u8 *h = allocMemBlock(n * sizeof(E) + 8); h = h + 8; ((s32 *)h)[-2] = n; b = (E *)h; p = b; i = n - 1; if (i >= 0) { do { initDerivedEntryObject(p); p++; i--; } while (i != -1); } return b; }
/* Allocates the entry table for a count of entries in a pushed memory region, fatal-erroring if the allocation fails. */ void allocEntryArrayInRegion(S *s) { pushMemRegion(D_80085E70); s->e = vnew(s->n); popMemRegion(); if (s->e == 0) fatalError(D_8003EE60, 0, 0, 0); }
