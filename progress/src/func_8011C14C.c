#define S(p,o) (((struct { u8 _[o]; s32 v; } *)(p))->v)
#define F(p,o) (((struct { u8 _[o]; f32 v; } *)(p))->v)
#define P(p,o) (((struct { u8 _[o]; u8 *v; } *)(p))->v)
#define UB(p,o) (*(u8*)((u8*)(p)+(o)))
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
typedef struct { s16 d; s16 i; void (*f)(); } VV;
#define VT(o,vo) ((VE*)S(o,vo))
#define VC(o,vo,k) VT(o,vo)[k].f((u8*)(o) + VT(o,vo)[k].d
typedef struct { s32 x, y, z; } I3;
typedef struct { f32 x, y, z; } V3;
#define VEC static __inline__ void add(V3 *a, V3 *b, V3 *o) { o->x = a->x + b->x; o->y = a->y + b->y; o->z = a->z + b->z; } static __inline__ void sub(V3 *a, V3 *b, V3 *o) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; } static __inline__ void scl(V3 *a, f32 k, V3 *o) { o->x = a->x * k; o->y = a->y * k; o->z = a->z * k; } static __inline__ void cp(V3 *a, V3 *o) { o->x = a->x; o->y = a->y; o->z = a->z; } static __inline__ void set(V3 *o, f32 x, f32 y, f32 z) { o->x = x; o->y = y; o->z = z; } static __inline__ void cross(V3 *a, V3 *b, V3 *o) { o->x = a->y * b->z - a->z * b->y; o->y = a->z * b->x - a->x * b->z; o->z = a->x * b->y - a->y * b->x; } static __inline__ f32 dot(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
#define VIEW typedef struct { u8 *o; s32 w, e, c, d, x14, x18; f32 f1C, f20, f24, f28, f2C, f30, f34, f38; s32 p3C[6]; f32 f54, f58, f5C; s32 p60[2]; s32 x68; f32 f6C; s32 x70; } VI;
#define SAVE typedef struct { u8 p0[0xC]; I3 pC; u8 p18[0x24]; s32 x3C, x40, x44, x48, x4C; f32 f50, f54, f58, f5C, f60; I3 p64; } E; typedef struct { f32 m[9]; } M9; typedef struct { u8 p0[4]; I3 x4, x10, x1C; u8 p28[0x48]; M9 m70; I3 x94, xA0; u8 pAC[0x38]; u8 pE4[0x88]; I3 x16C; u8 p178[0x24]; E e[4]; u8 p35C[0x48]; I3 x3A4[4]; u8 p3D4[0x288]; f32 f65C; u8 p660[0xC]; f32 f66C; I3 x670, x67C; M9 x688; } T; static __inline__ void cpm(M9 *a, M9 *b) { b->m[0] = a->m[0]; b->m[1] = a->m[1]; b->m[2] = a->m[2]; b->m[3] = a->m[3]; b->m[4] = a->m[4]; b->m[5] = a->m[5]; b->m[6] = a->m[6]; b->m[7] = a->m[7]; b->m[8] = a->m[8]; } extern M9 D_80132EC0; extern I3 D_80132EF0, D_80132F00, D_80132F10, originPoint[4]; extern f32 D_80132270, D_80132274; extern E D_801322A8[4];
#define EDEF typedef struct { V3 n; V3 pC, p18, p24, p30; s32 x3C, x40; u8 *x44; s32 x48; f32 x4C, x50, x54, x58, x5C, x60; V3 p64; } E;
VEC EDEF f32 sqrtf(f32), getObjectRadius(); void func_8011EC64(), readObjectPosition(), setObjectPosition(), func_8011EF80(), updateWheelPoints(void*, void*, f32, f32), alignObjectToEntry(), vec3Normalize(); s32 func_8011ED54(), func_8011EC9C(), findSegmentTriangleHit();
typedef struct { u8 p[0x24]; V3 n; s32 x30; } H; extern H D_80132E70; extern V3 D_80132EB0;
#define V(o) ((V3*)(a+(o)))
#define FL S(a,0x6AC)
#define E0 ((E*)(a+0x19C))
static __inline__ void ad(V3 *v, V3 *w) { v->x += w->x; v->y += w->y; v->z += w->z; }
static __inline__ s32 hit(u8 *o, V3 *a, V3 *b, H *h, V3 *q, s32 *s, f32 *f) { s32 r = S(o,0x5C); u8 *m = P(o,0x58); if (r) S(m,0x20) = r; else S(m,0x20) = (s32)m + 0x14; return findSegmentTriangleHit(S(o,0x58), a, b, h, q, s, f); }
static __inline__ f32 dist(V3 *a, V3 *b) { return (a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z); }
static __inline__ void clr(E *e) { e->n.x = e->n.y = e->n.z = 0.0f; } static __inline__ void gu(u8 *o, V3 *v) { v->x = F(o,0x40); v->y = F(o,0x44); v->z = F(o,0x48); }
static __inline__ void gn(H *h, V3 *o) { o->x = h->n.x; o->y = h->n.y; o->z = h->n.z; } static __inline__ f32 mx(f32 x) { if (x < 0.0f) x = 0.0f; return x; }
void func_8011C14C(u8 *a, s32 dt) { V3 pt, p, u, d, nv; E *best; s32 n0; s32 fl; E *end, *e; f32 g, h, m, t; u32 k; u8 *o;
if (FL & 0x100) { if (F(a,4) == 0.0f && F(a,8) == 0.0f && F(a,0xC) == 0.0f && F(a,0x94) == 0.0f && F(a,0x98) == 0.0f && F(a,0x9C) == 0.0f) return; FL &= ~0x100; }
end = (E*)(a+0x35C); func_8011EC64(a); n0 = S(a,0x370); readObjectPosition(a+0xE4, &p); sub(&p, V(0x67C), &d); m = -d.z; if (m < 0.0f) m = 0.0f; g = getObjectRadius(S(a,0x13C)) + m;
if (S(a,0x370) != 0 && !(FL & 0x80)) { if (FL & 8) h = (f32)dt * 0.01f + F(a,0x65C); else h = (f32)dt * 0.04f; fl = 0; } else { h = 0.0f; if (FL & 8) h = F(a,0x65C); fl = 1; }
S(a,0x370) = 0; u.y = d.y = u.x = d.x = 0.0f; u.z = g; d.z = h; func_8011EF80(a); for (e = E0; e < end; e++) { e->n.x = e->n.y = e->n.z = 0.0f; e->x4C = -1e37f; e->x48 &= ~3; }
m = -1e37f; best = 0; k = 0; while (1) { if (k >= S(a,0x158)) break; o = P(a+k*4,0x14C); updateWheelPoints(a, o, g, h);
e = E0; while (1) { if (e >= end) break; if (!(e->x48 & 2)) { if (hit(o, &e->p18, &e->p24, &D_80132E70, &pt, &e->x3C, 0)) { e->x48 |= 2; VC(o,0x24,12), &pt, &e->p30); set(&nv, D_80132E70.n.x, D_80132E70.n.y, D_80132E70.n.z); VC(o,0x24,14), &nv, &e->n); e->x4C = dist(&e->p24, &pt); if (e->x4C > m) { m = e->x4C; best = e; } } } e++; } k++; }
o = P(a,0x140); e = E0; while (1) { if (e >= end) break; if (!(e->x48 & 2)) { add(&e->pC, &u, &e->p18); sub(&e->pC, &d, &e->p24); if (!func_8011ED54(a, e)) { if (!hit(o, &e->p18, &e->p24, &D_80132E70, &e->p30, &e->x3C, 0)) goto next; e->x44 = (u8*)func_8011EC9C(a, &D_80132E70, e->x3C); } gn((H*)e->x44, &e->n); e->x4C = dist(&e->p24, &e->p30); if (e->x4C > m) { m = e->x4C; best = e; } e->x48 |= 2; } next: e++; }
if (!best) { if (n0) F(a,0xC) -= 0.008f; return; }
t = sqrtf(m) - 0.4f; if (t < 0.0f) t = 0.0f; { F(a,0x178) = F(a,0x17C) = F(a,0x180) = 0.0f; m = t * t;
e = E0; while (1) { if (e >= end) break; if (e->x4C >= m) { ad(V(0x178), &e->n); e->x48 |= 1; S(a,0x370)++; } else { e->n.x = e->n.y = e->n.z = 0.0f; e->x48 &= ~1; } e++; } }
alignObjectToEntry(a, best);
if ((u32)S(a,0x370) >= 3) { gu(a+0xE4, V(0x178)); for (e = E0; e < end; e++) e->x48 |= 1; S(a,0x370) = 4; } else vec3Normalize(V(0x178), V(0x178));
if (FL & 8) { sub(&best->p30, &best->pC, &u); u.z += F(a,0x65C); readObjectPosition(a+0xE4, &p); add(&p, &u, &p); setObjectPosition(a+0xE4, &p); e = E0; while (1) { if (e >= end) break; ad(&e->pC, &u); e++; } }
if (fl && (u32)S(a,0x6C8) >= 0x191) { m = dot(V(4), V(0x178)); if (m < 0.0f) { if (m < -0.05f) { m *= 1.15f; F(a,0xC) -= m; S(a,0x370) = 0; for (e = E0; e < end; e++) e->x48 &= ~1; return; } F(a,0xC) -= m; } }
m = F(a,0x180) * F(a,0x168); F(a,0x184) = -(F(a,0x178) * m); F(a,0x188) = -(F(a,0x17C) * m); F(a,0x18C) = F(a,0x168) - F(a,0x180) * m;
t = -(1.0f / (f32)(S(a,0x370) + 8)); D_80132EB0.x = 0.0f; D_80132EB0.y = 0.0f; D_80132EB0.z = F(a,0x168) * t; for (e = E0; e < end; e++) if (e->x48 & 1) *(I3*)&e->n = *(I3*)&D_80132EB0; }
