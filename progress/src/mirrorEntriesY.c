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
typedef struct { f32 x, y, z; } V; typedef struct { s32 a; V p; V q; f32 w; s32 z[2]; } E; typedef struct { u8 p[0xC]; u8 c[0x20]; E *e; u32 n; } S; void mirrorYData(void *);
static __inline__ void gq(E *e, V *v, f32 *w) { *v = e->q; *w = e->w; }
static __inline__ void sq(E *e, V *v, f32 w) { e->q = *v; e->w = w; }
static __inline__ void gp(E *e, V *v) { *v = e->p; }
static __inline__ void sp(E *e, V *v) { e->p = *v; }
/* Negates the Y position and velocity of every entry, then refreshes the block at s->c. */
void mirrorEntriesY(S *list) {
    u32 i; V pos, vel; f32 w;
    i = 0;
    while (1) { if (i >= list->n) break;
        gq(&list->e[i], &vel, &w); vel.y = -vel.y; sq(&list->e[i], &vel, w); gp(&list->e[i], &pos); pos.y = -pos.y; sp(&list->e[i], &pos); i++; }
    mirrorYData(list->c);
}
