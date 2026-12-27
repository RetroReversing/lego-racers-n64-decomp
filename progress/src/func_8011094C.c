#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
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
typedef struct { u8 p[0xE2C]; } E; static __inline__ f32 pl(f32 *p, V3 *v) { return p[0] * v->x + p[1] * v->y + p[2] * v->z + p[3]; }
typedef struct { E *e; f32 b; f32 k; } R; extern R D_80132C20[]; extern f32 D_80132C10; typedef struct { u8 p[0x140]; E *e; u32 n; } T;
f32 func_8010E0B8(E *); f32 *func_800F2328(void *, u8); void func_8010E274(E *, u32);
void func_8011094C(T *a) { V v, w, d; u32 i, j, k, m, b; E *e = a->e; f32 f, best, h;
for (i = 0; i < a->n; i++, e++) { D_80132C20[i].e = e; D_80132C20[i].k = func_8010E0B8(e); }
for (i = 0; i < a->n - 1; i++) { f = D_80132C20[i].k; b = i; for (j = i + 1; j < a->n; j++) if (D_80132C20[j].k < f) { f = D_80132C20[j].k; b = j; } if (i < b) { f32 f; f = D_80132C20[i].k; D_80132C20[i].k = D_80132C20[b].k; D_80132C20[b].k = f; e = D_80132C20[i].e; D_80132C20[i].e = D_80132C20[b].e; D_80132C20[b].e = e; } }
i = 0; while (1) { u8 *s; if (!(i < a->n - 1)) break; j = i + 1; while (D_80132C20[i].k == D_80132C20[j].k) { if (!(j < a->n)) break; j++; } s = P(D_80132C20[i].e, 0xCC4); if (i + 1 < j) { if (s) {
m = i; while (1) { if (!(m < j)) break; gp(P(D_80132C20[m].e, 0x5C), &v.v); best = 9.999999933815813e+36f; k = 0; while (1) { if (!(k < 4)) break; { u8 c = B(s + k, 0x20); if (c != 0xFF) { f32 *p = func_800F2328(P(a, 0x148), c); h = pl(p, &v.v); if (h < best) best = h; } } k++; } D_80132C20[m].b = best; m++; }
for (m = i; m < j; m++) { best = D_80132C20[m].b; b = m; for (k = m + 1; k < j; k++) if (D_80132C20[k].b > best) { best = D_80132C20[k].b; b = k; } if (m < b) { f = D_80132C20[m].k; D_80132C20[m].k = D_80132C20[b].k; D_80132C20[b].k = f; h = D_80132C20[m].b; D_80132C20[m].b = D_80132C20[b].b; D_80132C20[b].b = h; e = D_80132C20[m].e; D_80132C20[m].e = D_80132C20[b].e; D_80132C20[b].e = e; } } } } i++; }
i = 0; while (1) { if (!(i < a->n)) break; { E *q = D_80132C20[i].e; if (!(S(q, 0xD04) & 0x1000)) func_8010E274(q, a->n - i); } i++; }
if (P(a, 0x16C) && P(a, 0x170)) { E *e = 0; gp(P(P(a, 0x170), 0x5C), &v.v); best = 9.999999933815813e+36f; i = 0; while (1) { if (!(i < a->n)) break; { u8 *q = (u8 *)&a->e[i]; if (q != P(a, 0x170)) { gp(P(q, 0x5C), &w.v); h = dst(&v.v, &w.v); if (h < best) { best = h; e = &a->e[i]; } } } i++; }
if (best < D_80132C10) { gp(P(e, 0x5C), &v.v); *(I3 *)&d = *(I3 *)A(e, 0x400); ps(P(a, 0x16C), &v.v); d.v.x *= 2.0f; d.v.y *= 2.0f; d.v.z *= 2.0f; dr(P(a, 0x16C), &d.v); f = F(e, 0xA04) / 0.17000000178813934f * 0.5f; f = F(e, 0xD4C) * f + 0.4000000059604645f; if (f < 0.0f) f = 0.0f; else if (f > 1.0f) f = 1.0f; if (U(e, 0xD48) > 50) f += 0.20000000298023224f; vl(P(a, 0x16C), f); if (!on(P(a, 0x16C))) go(P(a, 0x16C), 1); } else if (on(P(a, 0x16C))) off(P(a, 0x16C)); } }
