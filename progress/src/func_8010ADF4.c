#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
static __inline__ void gp(u8 *o, V3 *v) { VE *t = (VE *)P(o, 0x24); t[2].f(o + t[2].d, v); }
extern s32 D_8002FAB0; extern u16 D_8002F2B0[];
static __inline__ u16 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0]; }
static __inline__ void gd(V3 *v, u8 *o) { v->x = F(o, 0x28); v->y = F(o, 0x2C); v->z = F(o, 0x30); }
static __inline__ void gu(V3 *v, u8 *o) { v->x = F(o, 0x34); v->y = F(o, 0x38); v->z = F(o, 0x3C); }
static __inline__ void gr(V3 *v, u8 *o) { v->x = F(o, 0x40); v->y = F(o, 0x44); v->z = F(o, 0x48); }
void *func_801115C4(void *, void *, void *, f32, f32, f32); void func_8010CACC(void *); void func_8010D590(void *); void func_8010D9E8(void *); void func_8010DB80(void *); void func_8010DC0C(void *, u32); void func_8010DE30(void *, u32); void func_800F4FC4(void *); void func_801194C0(void *, s32, V3 *, f32, f32, f32, f32); void func_8012C824(void *, void *, s32);
typedef struct { u8 p[0xCEC]; s32 t[4]; } AR;
static __inline__ s32 is2(u8 *p) { return S(p, 0xD08) == 2; }
static __inline__ s32 dn(u8 *p) { return (S(p, 0x6AC) & 0x80) && !S(p, 0x730); }
void func_8010ADF4(void *a, u32 dt) { f32 f; if (S(a, 0xD04) & 2) return; if (U(a, 0xCE4) < B(a, 0xCE0)) ((AR *)a)->t[U(a, 0xCE4)] += dt; S(a, 0xCD8) += dt; if (U(a, 0xCDC) < U(a, 0xCD8)) { S(a, 0xCDC) = 150; S(a, 0xCD8) = 0; if (S(a, 0xD08) == 2 && S(a, 0xCCC)) func_8010CACC(a); } if (dn(A(a, 0x3FC))) func_8010D590(a); if (U(a, 0xD2C) < dt) S(a, 0xD2C) = 0; else S(a, 0xD2C) -= dt; if (U(a, 0xD3C) < dt) S(a, 0xD3C) = 0; else S(a, 0xD3C) -= dt; if (U(a, 0xD44) < dt) S(a, 0xD44) = 0; else S(a, 0xD44) -= dt; if (!S(a, 0x76C)) S(a, 0xD48) += dt; else S(a, 0xD48) = 0; if (U(a, 0xD6C) < dt) S(a, 0xD6C) = 0; else S(a, 0xD6C) -= dt; if (U(a, 0xD74) < dt) { if (S(a, 0xD04) & 0x800) func_8010D9E8(a); } else S(a, 0xD74) -= dt; if (U(a, 0xD7C) < dt) S(a, 0xD7C) = 0; else S(a, 0xD7C) -= dt; 
{ u32 v = U(a, 0xD40); if (v <= dt || !(S(a, 0xD04) & 0x10000000)) { S(a, 0xD40) = 0; F(a, 0x4D8) = 1.0f; } else { u32 n = v - dt; S(a, 0xD40) = n; if (n > 500) f = (s32)(n - 500) / 250.0f; else f = 0.0f; F(a, 0x4D8) = f; } }  S(a, 0xD04) &= ~0x10000000;
{ u8 *m = A(a, 0x18); V3 *p = (V3 *)A(a, 0xE00), *d; gp(P(m, 0x44), p); d = (V3 *)A(a, 0xE18); gd(d, P(m, 0x44)); *(I3 *)A(a, 0xE0C) = *(I3 *)A(a, 0x400); if (!S(a, 0xD2C) && is2(a)) { if (func_801115C4(P(a, 0xC), p, d, 0.0f, 169.0f, 0.30000001192092896f)) { func_8010DB80(a); S(a, 0xD2C) = rnd() * 8 + 2000; } else S(a, 0xD2C) = 2000; } }
if (S(a, 0xD08) == 0) { func_8010DC0C(a, dt); func_8010DE30(a, dt); } else { S(a, 0xD70) = 0; S(a, 0xD04) &= ~0x6000; }
if (S(a, 0x7EC)) { if (P(a, 0x14)) func_800F4FC4(P(a, 0x14)); if (!S(a, 0xD44)) { V3 v; gp(P(a, 0x5C), &v); if (rnd() & 1) func_801194C0(P(a, 4), 0x19, &v, 30.0f, 300.0f, 1.0f, 1.0f); else func_801194C0(P(a, 4), 0x38, &v, 30.0f, 300.0f, 1.0f, 1.0f); S(a, 0xD44) = 250; } }
if (S(a, 0xD04) & 0x8000000) if (!(S(a, 0xD04) & 8)) func_8012C824(P(a, 8), a, 2); }
