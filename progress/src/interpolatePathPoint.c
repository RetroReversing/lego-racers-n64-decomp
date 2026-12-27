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
typedef struct { f32 x, y, z; } V; typedef struct { s32 p[3]; V *v; s32 z; u16 *k; } S; typedef struct { s32 a, b; s32 c, d; u16 n0, n; } T;
/* Interpolates a point along a looped path at time f (period p) from its key-time table; returns 0 for an empty path. */ s32 interpolatePathPoint(S *s, V *out, T *t, f32 f, s32 p) {
    if (t->n == 0) return 0;
    if (t->n == 1) { *out = s->v[t->c]; }
    else {
    u32 j; V *a, *b; s32 gap; f32 g; s32 idx; f32 q[3];
    for (j = 0; j < t->n; j++) if (f < (f32)s->k[t->d + j]) break;
    if (j == 0) { u32 cnt = t->n; s32 tb = t->d; s32 st = t->c; u16 l, m; idx = tb + cnt - 1; l = s->k[idx]; m = s->k[tb]; gap = p - (l - m); g = (f32)(gap - m) + f; a = &s->v[st + cnt - 1]; b = &s->v[st]; }
    else if (j == t->n) { s32 tb = t->d; s32 st = t->c; u16 l, m; idx = tb + j - 1; l = s->k[idx]; m = s->k[tb]; gap = p - (l - m); g = f - (f32)l; a = &s->v[st + j - 1]; b = &s->v[st]; }
    else { u16 l, m; idx = t->d + j; l = s->k[idx]; m = s->k[idx - 1]; gap = l - m; g = f - (f32)m; idx = t->c + j; a = &s->v[idx - 1]; b = &s->v[idx]; }
    if (gap == 0) g = 0.0f; else g = g / (f32)gap;
    out->x = b->x - a->x; out->y = b->y - a->y; out->z = b->z - a->z;
    q[0] = out->x * g; q[1] = out->y * g; q[2] = out->z * g;
    out->x = a->x + q[0]; out->y = a->y + q[1]; out->z = a->z + q[2];
    }
    return 1;
}
