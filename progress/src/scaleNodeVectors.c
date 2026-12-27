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
typedef struct { f32 x, y, z, w; } V; typedef struct N { s32 a; struct N *next; } N;
typedef struct { s32 p[2]; N *ch; s32 q; V r[4]; V o[4]; } S; void updateNodeTransform(N *, S *);
/* Scales the first three vectors of s->r by k into s->o, copies the fourth unscaled, then updates each child. */
void scaleNodeVectors(S *s, f32 k) {
    N *n;
    s->o[0].x = s->r[0].x * k; s->o[0].y = s->r[0].y * k; s->o[0].z = s->r[0].z * k;
    s->o[1].x = s->r[1].x * k; s->o[1].y = s->r[1].y * k; s->o[1].z = s->r[1].z * k;
    s->o[2].x = s->r[2].x * k; s->o[2].y = s->r[2].y * k; s->o[2].z = s->r[2].z * k;
    s->o[3].x = s->r[3].x; s->o[3].y = s->r[3].y; s->o[3].z = s->r[3].z;
    for (n = s->ch; n; n = n->next) updateNodeTransform(n, s);
}
