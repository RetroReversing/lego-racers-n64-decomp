typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
typedef struct { s32 m[16]; } Mx; typedef struct { f32 x, y, z; } V; typedef struct { s32 a[6]; } Ls; typedef struct { u16 a, t; } Mt; typedef struct { u8 p[0xC]; Mt *xc; u8 q[0x24]; f32 x34; u8 r[0x10]; s32 x48; } B2;
typedef struct S { u32 x0, x4; u8 *x8; u8 p[0x3C]; u8 x48[0x174]; f32 m[4][4]; s32 x1fc, x200; Ls e[5]; u8 y[0x308 - 0x204 - 5 * 0x18]; s32 idx; u8 z[0x19F8 - 0x30C]; s32 lit; } S;
typedef struct M { u8 p[0x24]; VE *vt; u8 q[0x44]; void *x6c[3]; B2 *x78[3]; u8 r[0xC]; void *x90[3]; } M; typedef struct Nd { u8 p[0xC]; struct Nd *n[2]; u8 q[6]; u16 x1a; } Nd;
void collectVisibleLeaves(void *, void *, Nd **, Nd **); void setObjectFrame(S *, M *, s32); void enableLighting(S *); void disableLighting(S *); void setClippingOff(Ls *); void setClippingOn(Ls *); void emitNodeCommands(B2 *, S *, Ls *, Mx *, void *, Nd *); void computeMaxSpan(B2 *, void *);
static __inline__ s32 il(B2 *b) { s32 r = 0; if (b->xc->t == 2) goto y; if (b->xc->t != 3) goto n; y: r = 1; n: return r; }
static __inline__ s32 sw(S *s) { s32 r = 0; if (s->x0 & 0x20) { u32 z = s->x0 & 0x80; r = z == 0; } return r; }
static __inline__ void f2l(S *s, s32 *m) { s32 i, e1, e2, *ai, *af; ai = m; af = m + 8;
    for (i = 0; i < 4; i++) { f32 *r = s->m[i]; e1 = r[0] * 65536.0f; e2 = r[1] * 65536.0f; *ai++ = (e1 & 0xffff0000) | ((e2 >> 16) & 0xffff); *af++ = ((e1 << 16) & 0xffff0000) | (e2 & 0xffff); e1 = r[2] * 65536.0f; e2 = r[3] * 65536.0f; *ai++ = (e1 & 0xffff0000) | ((e2 >> 16) & 0xffff); *af++ = ((e1 << 16) & 0xffff0000) | (e2 & 0xffff); } }
void drawModelNodes(S *s, M *m) {
    struct { s32 ok, k; } hit; Nd *firstList, *secondList, *node; void *drawBuf, *nodeList; Mx *matrix; B2 *model; s32 childIdx;
    m->vt[6].f((u8 *)m + m->vt[6].d, s->x48, &hit);
    if (!hit.ok) return;
    drawBuf = m->x90[hit.k]; collectVisibleLeaves(drawBuf, s->x48, &firstList, &secondList);
    if ((u32)s->x1fc >= 0x240) s->x1fc = 0;
    matrix = (Mx *)((u8 *)s + (s->x1fc++ * 64 + 0x3650)); setObjectFrame(s, m, hit.k); f2l(s, matrix->m);
    model = m->x78[hit.k]; if (s->lit != il(model)) { if (il(model)) enableLighting(s); else disableLighting(s); }
    if (!model->x48) computeMaxSpan(model, drawBuf);
    nodeList = m->x6c[hit.k]; { Nd *listHead; if (sw(s)) { childIdx = 0; listHead = firstList; } else { listHead = secondList; childIdx = 1; } node = listHead; }
    while (node) { if (node->x1a == 0) setClippingOff(&s->e[s->idx]); else setClippingOn(&s->e[s->idx]); emitNodeCommands(model, s, &s->e[s->idx], matrix, nodeList, node); node = node->n[childIdx]; }
}
