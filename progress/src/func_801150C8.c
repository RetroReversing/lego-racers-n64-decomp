#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
#define vc(o, vo, k) ((VE *)P(o, vo))[k].f((u8 *)(o) + ((VE *)P(o, vo))[k].d)
static __inline__ f32 d2(V3 *a, V3 *b) { f32 x = a->x - b->x, y = a->y - b->y, z = a->z - b->z; return x * x + y * y + z * z; }
#define gp(o, v) ((VE *)P(o, 0x24))[2].f(o + ((VE *)P(o, 0x24))[2].d, v)
void func_80059690(void *, V3 *); void func_800E730C(void *, void *, V3 *); void func_800E6E60(void *, s32);
static __inline__ void cp(V3 *o, f32 *s) { o->x = s[0]; o->y = s[1]; o->z = s[2]; }
static __inline__ void gd(u8 *o, V3 *f, V3 *u) { cp(u, (f32 *)(o + 0x40)); }
static __inline__ void c40(V3 *o, u8 *s) { o->x = F(s, 0x40); o->y = F(s, 0x44); o->z = F(s, 0x48); }
static __inline__ void c34(V3 *o, u8 *s) { o->x = F(s, 0x34); o->y = F(s, 0x38); o->z = F(s, 0x3C); }
static __inline__ void sx(u8 *p, f32 x) { F(p, 0x11C) = x; }
static __inline__ void sy(u8 *p, f32 x) { F(p, 0x120) = x; }
static __inline__ void sz(u8 *p, f32 x, f32 y) { F(p, 0x11C) = x; F(p, 0x120) = y; }
static __inline__ void sp(u8 *p, V3 *v) { F(p, 0xF0) = v->x; F(p, 0xF4) = v->y; F(p, 0xF8) = v->z; }
static __inline__ s32 nr(V3 *a, V3 *b, f32 k) { return d2(a, b) < k; }
void func_801150C8(void *m, void *b) { u8 *q; V3 v, w, c, d, u; if ((S(m, 0) & 0x14) == 4) { gp(P(m, 0x44), &v); { u8 *o = P(b, 0); ((VE *)P(o, 0xC))[0x11].f(o + ((VE *)P(o, 0xC))[0x11].d, &w); } if (nr(&v, &w, F(P(m, 0x44), 0x84))) { S(m, 0) |= 0x10; c40(&u, P(m, 0x44)); c34(&d, P(m, 0x44)); func_80059690(P(m, 0x44), &c); if (F(P(m, 0x44), 0x58) != 1.0f) { u8 *q = A(m, 0x7C); sx(q, F(m, 0x1B0) * F(P(m, 0x44), 0x58)); sy(q, F(m, 0x1B4) * F(P(m, 0x44), 0x58)); } else { u8 *q = A(m, 0x7C); sx(q, F(m, 0x1B0)); sy(q, F(m, 0x1B4)); } { q = A(m, 0x7C); F(q, 0x124) = 15.0f; c.z += 6.0f; sp(q, &c); P(m, 0xF8) = A(m, 0x230); d.x = -d.x; d.y = -d.y; d.z = -d.z; func_800E730C(q, A(m, 0x58), &d); func_800E6E60(q, S(m, 0x64)); } } } }
