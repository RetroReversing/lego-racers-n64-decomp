typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))




typedef struct { s32 l, t, r, b; } Rc; typedef struct { f32 x, y, z, u, v; u8 c[4]; } Vx; typedef struct { char p[0x10c]; Rc rc; } Vp; typedef struct { char p[0x26]; u16 w, h; } Sc; typedef struct { s32 x0; Vp *x4; u8 r, g, b; s32 xc, x10; u8 fl; } T; typedef struct { char p[0x12c]; VT *v; } C;
/* Draws one fading quad over the whole screen, or over its clip rect when it has one. Alpha follows the fade progress; flag 2 fades in, otherwise out. */ void drawFadeQuad(T *t, C *c) { Vx a0, a1, a2, a3; Rc rc; f32 q; u8 a; if (t->fl & 1) { if (t->x4 != 0) rc = t->x4->rc; else { rc.l = rc.t = 0; rc.b = ((Sc *)VC(c, v, 6)))->h; rc.r = ((Sc *)VC(c, v, 6)))->w; } q = (f32)t->xc / (f32)t->x10; if (!(t->fl & 2)) q = 1.0f - q; a = (s32)(q * 255.0f); a0.x = (f32)rc.l; a0.y = (f32)rc.t; a0.z = 0; a0.u = 0; a0.v = 0; a0.c[0] = t->r; a0.c[1] = t->g; a0.c[2] = t->b; a0.c[3] = a; a1.x = (f32)rc.l; a1.y = (f32)rc.b; a1.z = 0; a1.u = 0; a1.v = 1.0f; a1.c[0] = t->r; a1.c[1] = t->g; a1.c[2] = t->b; a1.c[3] = a; a2.x = (f32)rc.r; a2.y = (f32)rc.t; a2.z = 0; a2.u = 1.0f; a2.v = 0; a2.c[0] = t->r; a2.c[1] = t->g; a2.c[2] = t->b; a2.c[3] = a; a3.x = (f32)rc.r; a3.y = (f32)rc.b; a3.z = 0; a3.u = 1.0f; a3.v = 1.0f; a3.c[0] = t->r; a3.c[1] = t->g; a3.c[2] = t->b; a3.c[3] = a; VC(c, v, 46), a, 1); VC(c, v, 34), &a1, &a0, &a3, t->x0, 0); VC(c, v, 34), &a3, &a0, &a2, t->x0, 0); VC(c, v, 47)); } }
