#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
#define gp(o, v) ((VE *)P(o, 0x24))[2].f(o + ((VE *)P(o, 0x24))[2].d, v)
static __inline__ s32 on(u8 *o) { VS *t = (VS *)P(o, 0x34); return t[4].f(o + t[4].d); }
static __inline__ void go(u8 *o, s32 k) { VE *t = (VE *)P(o, 0x34); t[2].f(o + t[2].d, k); }
static __inline__ void st(u8 *o) { VE *t = (VE *)P(o, 0x34); t[3].f(o + t[3].d); }
static __inline__ void sv(u8 *o, V3 *v) { F(o, 0x20) = v->x; F(o, 0x24) = v->y; F(o, 0x28) = v->z; }
static __inline__ void mp(u8 *m, V3 *v) { gp(P(m, 0x44), v); }
void func_8010B25C(void *a) { V3 v, w; u32 i = 0; while (1) { u8 *o; if (!(i < 4)) break; o = 0; switch (i) { case 0: o = P(a, 0xD84); break; case 1: o = P(a, 0xD88); break; case 2: o = P(a, 0xD8C); break; case 3: o = P(a, 0xD90); break; }
if (o) { if ((S(a, 0xD04) & 0x40) && i == S(a, 0xD60) && i < 3) { mp(A(a, 0x18), &v); *(I3 *)&w = *(I3 *)A(a, 0x400); *(I3 *)(o + 0x14) = *(I3 *)&v; sv(o, &w); if (!on(o)) go(o, 1); } else if ((S(a, 0xD04) & 0x10) && i == 3) { if (!on(o)) go(o, 1); } else { if (on(o)) st(o); } } i++; }
if (P(a, 0xDA4)) { u8 *q = A(a, 0x2B4); gp(q, &v); *(I3 *)(P(a, 0xDA4) + 0x14) = *(I3 *)&v; } }
