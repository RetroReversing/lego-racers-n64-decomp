#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
static __inline__ void gp(u8 *o, V3 *v) { VE *t = (VE *)P(o, 0x24); t[2].f(o + t[2].d, v); }
typedef struct { u8 a, b; } U2; extern s32 D_8002FAB0; extern U2 D_8002F2B0[];
static __inline__ u8 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0].b; }
void *func_801115C4(void *, V3 *, V3 *, f32, f32, f32); void func_8010CD1C(void *);
static __inline__ s32 rdy(u8 *o) { return U(o, 0x187C) >= 20; }
static __inline__ void gd(V3 *v, u8 *o) { v->x = F(o, 0x28); v->y = F(o, 0x2C); v->z = F(o, 0x30); }
static __inline__ s32 can(u8 *a) { return !((S(a, 0xD04) & 0x1000) && S(a, 0xD50) == 3) && !(S(a, 0xAA8) & 2); }
void func_8010CACC(void *a) { if (rdy(P(a, 8))) goto no; if (S(a, 0xCD0) && S(a, 0xCD0) == S(a, 0xCCC) && U(a, 0xD50) < U(a, 0xCD4)) goto no; switch (S(a, 0xCCC)) { case 3: if (!(rnd() < B(a, 0xD16))) goto no; if (can(a)) goto yes; return; case 1: { V3 v, d; u8 *m = A(a, 0x18); gp(P(m, 0x44), &v); gd(&d, P(m, 0x44)); if (!func_801115C4(P(a, 0xC), &v, &d, 100.0f, 62500.0f, 0.9599999785423279f)) return; if (rnd() < B(a, 0xD14)) { func_8010CD1C(a); return; } goto no; } case 4: if (rnd() < B(a, 0xD15)) { func_8010CD1C(a); return; } goto no; case 2: if (rnd() < B(a, 0xD17)) goto yes; goto no; default: return; } no: S(a, 0xCDC) = 1000; return; yes: func_8010CD1C(a); }
