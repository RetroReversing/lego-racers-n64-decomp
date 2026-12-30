#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
#define gp(o, v) ((VE *)P(o, 0x24))[2].f(o + ((VE *)P(o, 0x24))[2].d, v)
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
static __inline__ s32 on(u8 *o) { VS *t = (VS *)P(o, 0x34); return t[4].f(o + t[4].d); }
static __inline__ void go(u8 *o, s32 k) { VE *t = (VE *)P(o, 0x34); t[2].f(o + t[2].d, k); }
static __inline__ void off(u8 *o) { VE *t = (VE *)P(o, 0x34); t[3].f(o + t[3].d); }
static __inline__ void ps(u8 *o, V3 *p) { *(I3 *)(o + 0x14) = *(I3 *)p; }
static __inline__ void dr(u8 *o, V3 *p) { F(o, 0x20) = p->x; F(o, 0x24) = p->y; F(o, 0x28) = p->z; }
static __inline__ void vl(u8 *o, f32 v) { F(o, 4) = v; }
static __inline__ void xy(u8 *p, f32 x, f32 y) { F(p, 0x2C) = x; F(p, 0x30) = y; }
void sendCarEventAt(void *, s32, void *, f32, f32, f32, f32);
extern f32 D_8002D2B0[]; static __inline__ f32 cs(s32 i) { return D_8002D2B0[(i - 0x100) & 0x3FF]; }
void func_8007F790(void *, f32); void func_80119590(void *, void *); u8 *func_8011953C(void *, s32);
static __inline__ s32 air(u8 *a, u8 *q) { return F(q, 0x62C) != 0.0f || (S(a, 0xC84) & 1); }
static __inline__ f32 cl(f32 v, f32 lo, f32 h) { if (v < lo) v = lo; else if (v > h) v = h; return v; }
static __inline__ s32 c1(u8 *q) { s32 r = 0; if (F(q, 0x61C) < 0.009999999776482582f || F(q, 0x62C) >= 0.0f) r = 1; return r; }
static __inline__ s32 c2(u8 *q) { s32 r = 0; if (F(q, 0x61C) > 0.009999999776482582f && F(q, 0x62C) < 0.0f) r = 1; return r; }
void func_8010B464(void *a, u32 dt) { V p, d; if (!(S(a, 0xD04) & 0x400) || !P(a, 0xD94)) return; gp(P(a, 0x5C), &p.v); *(I3 *)&d = *(I3 *)A(a, 0x400);
{ u8 *q = A(a, 0x3FC); if (P(a, 0xD94) && P(a, 0xD98) && P(a, 0xD9C)) { f32 s, l, v; if (air(a, q)) { if (!on(P(a, 0xD98))) { go(P(a, 0xD98), 1); S(a, 0xD1C) = 1; } } else if (F(a, 0xA04) > 0.014999999664723873f) { if (!on(P(a, 0xD9C))) { go(P(a, 0xD9C), 1); S(a, 0xD1C) = 2; } } else { if (!on(P(a, 0xD94))) { go(P(a, 0xD94), 1); S(a, 0xD1C) = 0; } }
s = dt * 0.030000029131770134f * 0.05999999865889549f; l = 0.699999988079071f; if (S(a, 0xD04) & 0x1000) l = 0.5f;
switch (S(a, 0xD1C)) { case 0: if (F(a, 0xD20) < l) F(a, 0xD20) += s * 1.5f; if (F(a, 0xD20) > l) F(a, 0xD20) = l; if (F(a, 0xD24) < s) F(a, 0xD24) = 0.0f; else F(a, 0xD24) -= s; if (F(a, 0xD28) < s) F(a, 0xD28) = 0.0f; else F(a, 0xD28) -= s;  break; case 1: if (F(a, 0xD24) < l) F(a, 0xD24) += s; if (F(a, 0xD24) > l) F(a, 0xD24) = l; if (F(a, 0xD20) < s) F(a, 0xD20) = 0.0f; else F(a, 0xD20) -= s; if (F(a, 0xD28) < s) F(a, 0xD28) = 0.0f; else F(a, 0xD28) -= s;  break; case 2: if (F(a, 0xD28) < l) F(a, 0xD28) += s; if (F(a, 0xD28) > l) F(a, 0xD28) = l; if (F(a, 0xD20) < s) F(a, 0xD20) = 0.0f; else F(a, 0xD20) -= s; if (F(a, 0xD24) < s) F(a, 0xD24) = 0.0f; else F(a, 0xD24) -= s;  break; }
if (F(a, 0xD20) == l) func_8007F790(P(a, 0xD94), l); else if (F(a, 0xD20) == 0.0f) off(P(a, 0xD94)); else func_8007F790(P(a, 0xD94), cs((s32)(F(a, 0xD20) * 2.24399471282959f * 162.9746551513672f)) * l); if (F(a, 0xD24) == l) func_8007F790(P(a, 0xD98), l); else if (F(a, 0xD24) == 0.0f) off(P(a, 0xD98)); else func_8007F790(P(a, 0xD98), cs((s32)(F(a, 0xD24) * 2.24399471282959f * 162.9746551513672f)) * l); if (F(a, 0xD28) == l) func_8007F790(P(a, 0xD9C), l); else if (F(a, 0xD28) == 0.0f) off(P(a, 0xD9C)); else func_8007F790(P(a, 0xD9C), cs((s32)(F(a, 0xD28) * 2.24399471282959f * 162.9746551513672f)) * l); 
v = F(a, 0xD4C); if (v < 0.0f) v = 0.0f; else if (v > 1.0f) v = 1.0f; ps(P(a, 0xD94), &p.v); dr(P(a, 0xD94), &d.v);  vl(P(a, 0xD94), v);
v = F(a, 0xA04) / 0.17000000178813934f * 0.5f; v = F(a, 0xD4C) * v + 0.4000000059604645f; if (U(a, 0xD48) > 50) v += 0.10000000149011612f; if (v < 0.0f) v = 0.0f; else if (v > 1.0f) v = 1.0f; ps(P(a, 0xD98), &p.v); dr(P(a, 0xD98), &d.v);  vl(P(a, 0xD98), v);
v = F(a, 0xA04) / 0.17000000178813934f * 0.6000000238418579f; v = F(a, 0xD4C) * v + 0.4000000059604645f; if (v < 0.0f) v = 0.0f; else if (v > 1.0f) v = 1.0f; ps(P(a, 0xD9C), &p.v); dr(P(a, 0xD9C), &d.v);  vl(P(a, 0xD9C), v); }
} { if (P(a, 0xDA0)) { u8 *q = A(a, 0x3FC); if (c1(q)) { func_80119590(P(a, 4), P(a, 0xDA0)); P(a, 0xDA0) = 0; } else { ps(P(a, 0xDA0), &p.v); dr(P(a, 0xDA0), &d.v);  vl(P(a, 0xDA0), 1.0f - (0.17000000178813934f - F(a, 0xA04))); } }
else { u8 *q = A(a, 0x3FC); if (c2(q)) { sendCarEventAt(P(a, 4), 2, &p.v, 30.0f, 300.0f, 1.0f, 1.0f); P(a, 0xDA0) = func_8011953C(P(a, 4), 3); if (P(a, 0xDA0)) { xy(P(a, 0xDA0), 900.0f, 90000.0f); ps(P(a, 0xDA0), &p.v); dr(P(a, 0xDA0), &d.v);  vl(P(a, 0xDA0), 1.0f - (0.17000000178813934f - F(a, 0xA04))); go(P(a, 0xDA0), 1); } } } } }
