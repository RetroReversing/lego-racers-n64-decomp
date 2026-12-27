#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
void func_800FD984(void *, void *, void *, void *, void *, void *, void *, void *, f32, f32, f32, f32); void func_80100350(void *, s32); void func_8010037C(void *, s32); void func_801003B0(void *, s32); void func_80117730(void *, V3 *); void func_8011CBF8(void *, V3 *, f32, f32); void func_8011CC30(void *, s32, V3 *); void func_800F2DA0(void *, void *);
static __inline__ void st(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
void func_8010A7E0(void *a, void *b, void *c) { V3 r, w, p; void *t2, *t3, *t1, *t0; u32 s0, s2, s3; f32 f; u8 *q, *m; if (b) { t2 = P(b, 0x28); t3 = P(b, 0x2C); t1 = P(b, 0xC); t0 = P(b, 0x10); } else { u8 *z = A(a, 0x3FC); t2 = P(z, 0x6E0); t3 = P(z, 0x6E4); t1 = P(z, 0x140); t0 = P(z, 0x6E8); }
if (c) { u32 k; f = F(c, 0x58); *(I3 *)&p = *(I3 *)A(c, 0x4C); *(I3 *)&r = *(I3 *)A(c, 0x28); k = (s32)(F(c, 0x5C) * 0.05000000074505806f); s0 = B(c, 0x84); s2 = B(c, 0x85); s3 = B(c, 0x86); s0 += k; if (s0 > 100) s0 = 100; s3 += k; if (s3 > 100) s3 = 100; if (s2 < k) s2 = 0; else s2 -= k; } else { u8 *z = A(a, 0x3FC); f = F(z, 0xC4); *(I3 *)&p = *(I3 *)A(a, 0x40C); *(I3 *)&r = *(I3 *)A(a, 0x758); s0 = U(z, 0x708); s2 = U(z, 0x70C); s3 = U(z, 0x710); }
q = A(a, 0x3FC); m = A(a, 0x18); func_800FD984(q, a, t2, t3, P(m, 0x44), t1, t0, P(a, 4), f, 8.0f, 5.0f, 6.199999809265137f); S(q, 0x6D8) = 0; P(q, 0xE0) = a; if (S(a, 0xD04) & 0x4000000) S(q, 0x6AC) |= 0x100000; func_80100350(q, s0); func_8010037C(q, s2); func_801003B0(q, s3);
{ f32 x = F(m, 0x1B0), y, hx, hy, t, u; hx = x - 1.0f; x *= 0.5f; t = hx * 0.5f; y = F(m, 0x1B4); hy = y - 2.0f; u = hy * 0.5f; y *= 0.5f; r.x = t; r.y = u; func_80117730(q, &p); func_8011CBF8(q, &r, hx, hy); w.x = y; w.y = -x; w.z = 3.5f; func_8011CC30(q, 0, &w); w.x = y; w.y = x; w.z = 3.5f; func_8011CC30(q, 1, &w); w.x = -y; w.y = -x; w.z = 3.5f; func_8011CC30(q, 2, &w); w.x = -y; w.y = x; w.z = 3.5f; func_8011CC30(q, 3, &w); } func_800F2DA0(A(a, 0xC70), q); }
