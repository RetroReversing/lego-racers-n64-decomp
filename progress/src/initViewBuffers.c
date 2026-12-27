/*B/b69.c initViewBuffers a*/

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

typedef struct { f32 x, y, z; } V; typedef struct { VE *vt; } B0; typedef struct { s32 x0; s32 fl; } F4; typedef struct { u8 p[0x34]; f32 x34; s32 x38; VE *vt; } M4; typedef struct { s32 a, b; VE *vt; } T10; typedef struct { u8 p[0xC]; f32 xc; u8 q[0x48]; f32 x58; } G;
typedef struct { u32 w, h; } D2; typedef struct { B0 *x0; M4 *x4; s32 x8, xc; T10 *x10; F4 *x14; G x18; u8 p[0xD8 - 0x18 - 0x5C]; f32 xd8; D2 d; u32 xe4, xe8; V xec[5]; f32 x128[5]; u32 x13c; u8 q[0x2C]; u32 x16c; } S; typedef struct { B0 *x0; s32 x4; F4 *x8; D2 d; u32 x14; V x18[5]; f32 x54[5]; u32 x68; f32 x6c; s32 x70; } P;
void func_800D4628_code_800CF400_857C0(S *); void func_800D402C_code_800CF400_857C0(G *, M4 *, T10 *, s32, f32); void setS32ByIndex(M4 *, s32, F4 *);
static __inline__ void st(G *g, f32 b, f32 a) { g->xc = a; g->x58 = b; }
static __inline__ u32 ov2(u32 h, u32 m) { return h < m ? 0 : h - m; } static __inline__ u32 ov3(u32 h, u32 m) { u32 r = 0; if (h >= m) r = h - m; return r; }
static __inline__ u32 ov(S *s) { return s->d.h < s->x13c ? 0 : s->d.h - s->x13c; }
/* Resets the view from the params: copies size and slot settings, then creates the two child objects that hold its buffers and configures them. */
void initViewBuffers(S *view, P *params) {
    u32 i, w, a, n, k, h, y, m; G *xform;
    if (view->x4) func_800D4628_code_800CF400_857C0(view);
    view->x0 = params->x0; view->x14 = params->x8; { f32 q = 1.0f; view->d.w = params->d.w; view->d.h = params->d.h; i = 0; view->xe4 = params->x14; view->xe8 = view->xe4 + 1; view->xd8 = q / (f32)(s32)view->d.h; } for (; i < view->xe8; i++) { view->xec[i] = params->x18[i]; view->x128[i] = params->x54[i]; } do {  w = view->d.w; } while (0); h = view->d.h;
#undef W
#define W w
a = W * h * view->xe4 * 2; n = params->x68; view->x13c = n; if (view->x14->fl & 8) { u32 t = ov2(h, n); t++; y = h + t; } else y = h + 1; do {  view->x16c = W * y * view->xe8; } while (0); h = view->d.h; n = h + 1; if (h >= view->x13c) n += h - view->x13c; k = view->d.w * ((0x20 / (n * view->xe8) + 2) * 2 + 1) + 2;
    view->x4 = view->x0->vt[6].f((u8 *)view->x0 + view->x0->vt[6].d); view->x4->vt[9].f((u8 *)view->x4 + view->x4->vt[9].d, params->x4, 1, view->x16c * 2, a, k, 1);
    view->x10 = view->x0->vt[7].f((u8 *)view->x0 + view->x0->vt[7].d); view->x10->vt[2].f((u8 *)view->x10 + view->x10->vt[2].d, view->d.w);
    func_800D402C_code_800CF400_857C0(&view->x18, view->x4, view->x10, params->x70, params->x6c); setS32ByIndex(view->x4, 0, params->x8);
    view->x4->x34 = 0.03125f; xform = &view->x18; st(xform, 1.0f, -1.0f);
}
