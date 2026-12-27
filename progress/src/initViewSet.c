typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
#define VC(o, k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct { char p[0x3c]; VE *vt; } W; typedef struct { char p[0x5c]; s32 x5c; char q[0x38]; } V; typedef struct { VE *vt; } O; typedef struct { char p[0x10]; V v; char pad0[0xa0-0xa8+8]; } S0; typedef struct { char p[0x124]; f32 x124; char q[0xc]; struct { W *w; V v; } a[3]; O *o; s32 x30c; } S;
s32 initBoundView(O *, void *, s32, s32); void initViewState(V *, W *, f32);
#define I(k) (*(s32 *)((char *)s + (k)))
static __inline__ void on(V *v) { v->x5c |= 2; }
static __inline__ void ini(W *w, void *a, s32 l, s32 x, s32 y, s32 z) { VC(w, 9), a, l, x, y, (y << l) + 2, z); }
/* Initialises a three-view set: sets its owner and flags, then sets up each view from the owner's view table. */ void initViewSet(S *s, void *buffer, O *o, s32 a3) { u32 i; s->x30c = a3; s->o = o; initBoundView((O *)s, o, (s32)buffer, 0xC); on((V *)((char *)s + 0x10)); s->x124 = 15.0f; i = 0; while (({ u32 t = i; t < 3; })) { W *w; w = (W *)VC(s->o, 6)); s->a[i].w = w; ini(w, buffer, 1, I(0xA0), I(0xA4), 1); initViewState(&s->a[i].v, s->a[i].w, 1e37f); on(&s->a[i].v); i++; } }
