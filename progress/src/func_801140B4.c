#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define H(p,o) (*(u16 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
#define gp(o, v) ((VE *)P(o, 0x24))[2].f(o + ((VE *)P(o, 0x24))[2].d, v)
static __inline__ void gd(V3 *v, u8 *o) { v->x = F(o, 0x28); v->y = F(o, 0x2C); v->z = F(o, 0x30); }
static __inline__ void gu(V3 *v, u8 *o) { v->x = F(o, 0x34); v->y = F(o, 0x38); v->z = F(o, 0x3C); }
static __inline__ void gr(V3 *v, u8 *o) { v->x = F(o, 0x40); v->y = F(o, 0x44); v->z = F(o, 0x48); }
extern s32 D_8002FAB0; extern u16 D_8002F2B0[];
static __inline__ u16 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0]; }
f32 sqrtf(f32); typedef struct { V3 v; s32 w; } V;
static __inline__ void sbv(V3 *d, V3 *a, V3 *b) { d->x = a->x - b->x; d->y = a->y - b->y; d->z = a->z - b->z; }
static __inline__ f32 dotv(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ f32 len(V3 *a) { return sqrtf(a->x * a->x + a->y * a->y + a->z * a->z); }
static __inline__ void crs(V3 *d, V3 *a, V3 *b) { d->x = a->y * b->z - a->z * b->y; d->y = a->z * b->x - a->x * b->z; d->z = a->x * b->y - a->y * b->x; }
static __inline__ void mlv(V3 *d, V3 *a, f32 k) { d->x = a->x * k; d->y = a->y * k; d->z = a->z * k; }
static __inline__ void adv(V3 *d, V3 *a, V3 *b) { d->x = a->x + b->x; d->y = a->y + b->y; d->z = a->z + b->z; }
static __inline__ f32 dst(V3 *a, V3 *b) { f32 x = a->x - b->x, y = a->y - b->y, z = a->z - b->z; return x * x + y * y + z * z; }
static __inline__ void st(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static __inline__ void st3(void *v, f32 x, f32 y, f32 z) { F(v, 0) = x; F(v, 4) = y; F(v, 8) = z; }
extern u32 D_80132258; void func_80065C74(void *, s32); void playCarIdleSoundIfReady(void *, s32); void func_800F4F34(void *); void func_800F4F94(void *); void *func_801117C0(void *, V3 *, f32, f32); void func_80003C98(V3 *, V3 *); void func_80065D84(void *, s32, s32, f32, s32, s32, s32);
static __inline__ void v4(u8 *o, s32 k) { VE *t = (VE *)P(o, 0x24); t[4].f(o + t[4].d, k); }
static __inline__ s32 cu(u8 *o) { s32 r; if (S(o, 0x5C) & 0x20000) r = H(o, 0xD8); else r = H(o, 0xBC); return r; }
static __inline__ void an(u8 *o, s32 k) { H(o, 0xD8) = k; S(o, 0x5C) &= 0xFFB1FFFF; S(o, 0x5C) |= 0x100000; S(o, 0x5C) |= 0x400000; }
static __inline__ void pk(void *a, s32 k) { func_80065C74(P(a, 0x48), k); an(P(a, 0x48), 9); }
static __inline__ void tk(void *a) { S(a, 0x3A0) = (u16)(rnd() % 1000) + 5000; }
static __inline__ u16 r1(void) { return rnd() % 1000; }
static __inline__ void ko(u8 *o, s32 k) { func_80065C74(o, k); }
static __inline__ void kr(void *a, s32 k, s32 t) { S(a, 0x3A0) = t; func_80065C74(P(a, 0x48), k); }
static __inline__ void kt(void *a, s32 k) { S(a, 0x3A0) = (u16)(rnd() % 1000) + 5000; func_80065C74(P(a, 0x48), k); }
void func_801140B4(void *a, u32 dt) { V u, w, p1, p2, p3, d; u8 *e = P(a, 0x1F0) + 0xC70; f32 x = F(e, 0xC), sp = F(P(a, 0x1F4), 0x61C); s32 c = cu(P(a, 0x48)), fl = S(a, 0x39C), k; v4(P(a, 0x48), dt); S(a, 0x39C) = 0; if (dt < U(a, 0x3A0)) S(a, 0x3A0) -= dt; else S(a, 0x3A0) = 0;
if (U(P(a, 0x1F0), 0xCE4) >= D_80132258) { if (S(P(a, 0x1F0), 0xD00) == 1) { if (c == 0xD || c == 0xF || c == 0xE) return; if (!(rnd() & 1)) func_80065C74(P(a, 0x48), 0xD); else { func_80065C74(P(a, 0x48), 0xE); an(P(a, 0x48), 0xF); } } else { if ((u32)(c - 0xB) < 2) return; func_80065C74(P(a, 0x48), 0xB); an(P(a, 0x48), 0xC); } return; }
if (F(a, 0x3A4) > 0.05000000074505806f && sp < 0.009999999776482582f && c) { playCarIdleSoundIfReady(P(a, 0x1F0), 0); func_80065C74(P(a, 0x48), 0); an(P(a, 0x48), 9); F(a, 0x3A4) = 0.0f; if (P(P(a, 0x1F0), 0x14)) func_800F4F34(P(P(a, 0x1F0), 0x14)); return; }
F(a, 0x3A4) = sp; if (fl & 1) { func_80065C74(P(a, 0x48), 1); an(P(a, 0x48), 9); return; } if (fl & 2) { func_80065C74(P(a, 0x48), 0xA); an(P(a, 0x48), 9); if (P(P(a, 0x1F0), 0x14)) func_800F4F94(P(P(a, 0x1F0), 0x14)); return; }
if ((u32)c < 2 || c == 0xA || c == 0xD || c == 0xF || c == 0xC) return; if (F(e, 0x10) < 0.0f && sp < 0.0f) { if ((u32)(c - 2) < 2) return; func_80065C74(P(a, 0x48), 2); an(P(a, 0x48), 3); return; }
if (c == 3) { func_80065C74(P(a, 0x48), 4); an(P(a, 0x48), 9); return; } if (c == 7 || c == 0x10 || c == 8 || c == 0x11) return;
if (!S(a, 0x3A0)) { gp(P(a, 0x44), &u.v); P(a, 0x398) = func_801117C0(P(P(a, 0x1F0), 0xC), &u.v, 2.0f, 40000.0f); if (P(a, 0x398)) { { u8 *o = P(a, 0x44); gd(&p1.v, o); gu(&p2.v, o); gr(&p3.v, o); } gp(P(P(a, 0x398), 0x5C), &w.v); d.v.x = w.v.x - u.v.x; d.v.y = w.v.y - u.v.y; d.v.z = w.v.z - u.v.z; func_80003C98(&d.v, &d.v); { f32 f = dotv(&d.v, &p1.v); k = -1; if (f < 0.20000000298023224f && f > -0.20000000298023224f) { f = dotv(&d.v, &p2.v); if (f < 0.0f) k = 7; else k = 0x10; } else if (f <= -0.20000000298023224f && f > -0.6000000238418579f) { f = dotv(&d.v, &p2.v); if (f < 0.0f) k = 8; else k = 0x11; } } if (k != -1) { ((struct { u8 x[0x3A0]; s32 v; } *)a)->v = (u16)(rnd() % 1000) + 5000; func_80065C74(((struct { u8 x[0x48]; u8 *v; } *)a)->v, k); an(P(a, 0x48), 9); return; } } }
if (x < 0.0f && c != 5) func_80065D84(P(a, 0x48), 5, 300, 0.0f, 1, 1, 1); else if (x > 0.0f && c != 6) func_80065D84(P(a, 0x48), 6, 300, 0.0f, 1, 1, 1); else if (x == 0.0f && c != 9) func_80065D84(P(a, 0x48), 9, 300, 0.0f, 1, 1, 1); }
