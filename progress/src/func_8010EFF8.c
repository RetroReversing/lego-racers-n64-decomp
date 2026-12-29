#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 k; V3 a; V3 b; f32 t; void *q; } C;
void func_80116BF0(void *, void *, void *); s32 obbContactPoint(void *, void *, f32 *, V3 *, V3 *);
void func_8010EFF8(void *a, void *b, s32 z, void *d) { C c; void *o = P(d, 0x10), *q = P(d, 0x14); S(a, 0x30) = 3; if (obbContactPoint(o, q, &c.t, &c.b, &c.a) && c.t != 0.0f) { P(a, 0x40) = o; c.q = q; c.k = 0; P(a, 0x44) = (u8 *)&c; func_80116BF0(b, a, A(a, 0x30)); } }
