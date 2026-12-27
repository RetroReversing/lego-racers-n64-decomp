/*B/b66.c func_80070974 a*/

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

typedef struct { s32 m[16]; } Mx; typedef struct { f32 x, y, z; } V; typedef struct { s32 a[6]; } Ls; typedef struct { u16 a, t; } Mt; typedef struct { u8 p[0xC]; Mt *xc; u8 q[0x24]; f32 x34; u8 r[0x10]; s32 x48; } B2;
typedef struct Sk { u8 p[0x10]; u32 n; } Sk; typedef struct S { u32 x0, x4; u8 *x8; u8 p[0x3C]; u8 x48[0x174]; f32 m[4][4]; s32 x1fc, x200; Ls e[5]; u8 y[0x308 - 0x204 - 5 * 0x18]; s32 idx; u8 z[0x19E4 - 0x30C]; struct Sk *sk; u8 zz[0x10]; s32 lit; } S;
typedef struct M { u8 p[0x24]; VE *vt; u8 q[0x44]; void *x6c[3]; B2 *x78[3]; u8 r[0xC]; void *x90[3]; } M; typedef struct Nd { u8 p[0xC]; struct Nd *n[2]; u8 q[6]; u16 x1a; } Nd;
void collectVisibleLeaves(void *, void *, Nd **, Nd **); void setObjectFrame(S *, M *, s32); void enableLighting(S *); void disableLighting(S *); void computeMaxSpan(B2 *, void *); void setClippingOff(Ls *); void setClippingOn(Ls *); void emitNodeCommands(B2 *, S *, Ls *, Mx *, void *, Nd *);
static __inline__ s32 il(B2 *b) { s32 r = 0; if (b->xc->t == 2) r = 1; else if (b->xc->t == 3) r = 1; return r; }
static __inline__ s32 sw(S *s) { s32 r = 0; if (s->x0 & 0x20) { u32 z = s->x0 & 0x80; r = z == 0; } return r; }
static __inline__ void f2l(S *s, s32 *m) { s32 i, e1, e2, *ai, *af; ai = m; af = m + 8;
    for (i = 0; i < 4; i++) { f32 *r = s->m[i]; e1 = r[0] * 65536.0f; e2 = r[1] * 65536.0f; *ai++ = (e1 & 0xffff0000) | ((e2 >> 16) & 0xffff); *af++ = ((e1 << 16) & 0xffff0000) | (e2 & 0xffff); e1 = r[2] * 65536.0f; e2 = r[3] * 65536.0f; *ai++ = (e1 & 0xffff0000) | ((e2 >> 16) & 0xffff); *af++ = ((e1 << 16) & 0xffff0000) | (e2 & 0xffff); } }
void packHierarchyMatrices(Sk *, f32 (*)[4], Mx *); void buildMeshGfx(B2 *, S *, Ls *, Mx *, Mx *, s32, void *, f32, f32); void buildMeshDisplayList(B2 *, S *, Ls *, Mx *, void *, f32, f32);

/* Draws model m into state s at (x, y). Visibility from the model's query sets clipping, then the
   model's matrices are packed; a skinned model (with a skeleton) goes through buildMeshGfx, a rigid one
   through buildMeshDisplayList. */
void drawModelInstance(S *s, M *m, f32 x, f32 y) {
    struct { s32 ok, k; } o; Mx *mt; s32 w = 0; void *al; B2 *t;
    m->vt[6].f((u8 *)m + m->vt[6].d, s->x48, &o); if (!o.ok) return;
    if (o.ok == 2) setClippingOff(&s->e[s->idx]); else setClippingOn(&s->e[s->idx]);
    if ((u32)s->x1fc >= 0x240) s->x1fc = 0;
    mt = (Mx *)((u8 *)s + (s->x1fc++ * 64 + 0x3650)); setObjectFrame(s, m, o.k); f2l(s, mt->m);
    t = m->x78[o.k]; al = m->x6c[o.k]; s->sk = m->vt[23].f((u8 *)m + m->vt[23].d, o.k); w = (s32)al;
    if (s->sk) { { u32 n = s->sk->n; if ((u32)(s->x1fc + n) >= 0x241) s->x1fc = 0; } w = s->x1fc; s->x1fc += s->sk->n; m->vt[24].f((u8 *)m + m->vt[24].d, o.k); { u32 n; Mx *q = (Mx*)((u8 *)s + (w * 64 + 0x3650)); packHierarchyMatrices(s->sk, s->m, q); w = (s32)q;n = s->sk->n; buildMeshGfx(t, s, &s->e[s->idx], mt, (Mx*)w, n, al, x, y);} }
    else buildMeshDisplayList(t, s, &s->e[s->idx], mt, (Mx*)w, x, y);
}
