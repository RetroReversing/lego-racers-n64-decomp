#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
extern s32 D_8002FAB0; extern u16 D_8002F2B0[];
static __inline__ u16 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0]; }
static __inline__ void gd(V3 *v, u8 *o) { v->x = F(o, 0x28); v->y = F(o, 0x2C); v->z = F(o, 0x30); }
static __inline__ void gu(V3 *v, u8 *o) { v->x = F(o, 0x34); v->y = F(o, 0x38); v->z = F(o, 0x3C); }
static __inline__ void gr(V3 *v, u8 *o) { v->x = F(o, 0x40); v->y = F(o, 0x44); v->z = F(o, 0x48); }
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
void sendCarEventAt(void *, s32, void *, f32, f32, f32, f32);
typedef struct { f32 m[9]; } M3; extern u8 D_800CDBD8[];
void func_8010D6A0(void *); void func_800FE2A8(void *); void func_800FE318(void *); void func_800FDFFC(void *, V3 *); void func_80003C98(V3 *, V3 *); void func_800F4F64(void *); void func_80041F74(void *, void *, void *, s32, s32); void playCarIdleSoundIfReady(void *, s32); void func_8010C9E8(void *, V3 *); void func_8010D780(void *, void *, s32); void releaseTrackResources(void *);
static __inline__ s32 is2(u8 *p) { return S(p, 0xD08) == 2; }
static __inline__ s32 bt2(u8 *p, u8 *q) { return !is2(p) || !is2(q); }
static __inline__ s32 fst(u8 *p, u8 *q) { return F(p, 0x608) > F(q, 0x608); }
static __inline__ s32 b44(u8 *p, u8 *q) { return !S(p, 0xD44) && !S(q, 0xD44); }
static __inline__ void w1(void *q, void *x, V3 *n, s32 b, s32 d) { func_80041F74(q, x, n, b, d); }
static __inline__ void gv(V3 *d, u8 *p) { *(I3 *)d = *(I3 *)A(p, 4); }
static __inline__ s32 b1(u8 *p, u8 *q) { return (S(p, 0xD04) & 1) && !(S(q, 0xD04) & 1); }
static __inline__ s32 b8(u8 *p, u8 *q) { return (S(p, 0xD04) & 0x800) && !(S(q, 0xD04) & 0x800) && S(p, 0xD78) && !(S(q, 0xD04) & 1); }
static __inline__ s32 f10(u8 *p, u8 *q) { return (S(p, 0xD04) & 0x10) || (q && (S(q, 0xD04) & 0x10)); }
static __inline__ s32 f80(u8 *p, u8 *q) { return (S(p, 0xAA8) & 0x80) || (q && (S(q, 0xAA8) & 0x80)); }
static __inline__ void v8(u8 *o, V3 *p, f32 f) { struct { s16 d; s16 i; void (*f)(void *, V3 *, f32); } *t = (void *)P(o, 0xCC); t[8].f(o + t[8].d, p, f); }
static __inline__ void v10(u8 *o, f32 p, f32 f, s32 k) { struct { s16 d; s16 i; void (*f)(void *, f32, f32, s32); } *t = (void *)P(o, 0xCC); t[10].f(o + t[10].d, p, f, k); }
static __inline__ void gm(M3 *m, u8 *o) { m->m[0] = F(o, 0x70); m->m[1] = F(o, 0x74); m->m[2] = F(o, 0x78); m->m[3] = F(o, 0x7C); m->m[4] = F(o, 0x80); m->m[5] = F(o, 0x84); m->m[6] = F(o, 0x88); m->m[7] = F(o, 0x8C); m->m[8] = F(o, 0x90); }
static __inline__ void xf(V3 *o, V3 *v, M3 *m) { o->x = v->x * m->m[0]; o->y = v->x * m->m[1]; o->z = v->x * m->m[2]; o->x += v->y * m->m[3]; o->y += v->y * m->m[4]; o->z += v->y * m->m[5]; o->x += v->z * m->m[6]; o->y += v->z * m->m[7]; o->z += v->z * m->m[8]; }
void func_8010BE18(void *a, void *b) { s32 t = S(b, 0); if (t == 1) { s32 o = S(a, 0xD04); S(a, 0xD04) = o & ~0x100; if (!(o & 0x80)) func_8010D6A0(a); if (S(a, 0xD68) == 1) func_800FE2A8(A(a, 0x3FC)); else if (S(a, 0xD68) == 2) func_800FE318(A(a, 0x3FC)); S(a, 0xD68) = 0; }
else if (t == 3) { u8 *s2 = P(b, 0x10), *s4 = P(b, 0x14), *s6 = P(s2, 0xE0), *s3 = P(s4, 0x20), *s5 = P(s3, 0xE0); V x, d, e, n, r1, r2, n1, n2; union { M3 m; s32 z[10]; } m1, m2; V c1, c2, w, g; f32 num, den; u8 *s1;
if (f10(s6, s5)) return; if (f80(s6, s5)) return; mlv(&x.v, (V3 *)A(s4, 0x10), F(s4, 0x1C)); s1 = A(s6, 0x3FC); func_800FDFFC(s1, &x.v); d.v.x = F(s2, 4); d.v.y = F(s2, 8); d.v.z = F(s2, 0xC); e.v.x = F(s3, 4); e.v.y = F(s3, 8); e.v.z = F(s3, 0xC); d.v.x -= e.v.x; d.v.y -= e.v.y; d.v.z -= e.v.z; *(I3 *)&n = *(I3 *)A(s4, 0x10); *(I3 *)&r1 = *(I3 *)A(s2, 0x1C); *(I3 *)&r2 = *(I3 *)A(s3, 0x1C);
num = -dotv(&d.v, &n.v) * 1.75f; den = dotv(&n.v, &n.v) * (F(s2, 0xC8) + F(s3, 0xC8)); n1.v.x = r1.v.x - F(s4, 4); n1.v.y = r1.v.y - F(s4, 8); n1.v.z = r1.v.z - F(s4, 0xC); func_80003C98(&n1.v, &n1.v); n2.v.x = r2.v.x - F(s4, 4); n2.v.y = r2.v.y - F(s4, 8); n2.v.z = r2.v.z - F(s4, 0xC); func_80003C98(&n2.v, &n2.v); gm(&m1.m, s2); gm(&m2.m, s3);
crs(&c1.v, &n1.v, (V3 *)A(s4, 0x10)); xf(&w.v, &c1.v, &m1.m); crs(&c1.v, &w.v, &n1.v); crs(&c2.v, &n2.v, (V3 *)A(s4, 0x10)); xf(&w.v, &c2.v, &m1.m); crs(&c2.v, &w.v, &n2.v); adv(&c1.v, &c1.v, &c2.v); den += dotv(&c1.v, (V3 *)A(s4, 0x10));
*(I3 *)&d = *(I3 *)A(s6, 0x9F8); num /= den; v8(s1, &n.v, num); t = (s32)s1; if (P(s6, 0x14)) func_800F4F64(P(s6, 0x14));
if (s5) { u8 *s0 = A(s5, 0x3FC); v8(s0, &n.v, -num); if (P(s5, 0x14)) func_800F4F64(P(s5, 0x14));
if (bt2(s6, s5)) { if (fst((u8 *)t, s0)) { if (b44(s6, s5)) { gv(&e.v, (u8 *)t); func_80003C98(&e.v, &e.v); if (rnd() & 1) sendCarEventAt(P(a, 4), 0x37, A(s4, 4), 30.0f, 300.0f, 1.0f, 1.0f); else sendCarEventAt(P(a, 4), 0x18, A(s4, 4), 30.0f, 300.0f, 1.0f, 1.0f); S(s6, 0xD44) = 250; S(s5, 0xD44) = 250; } w1(P(a, 0x2AC), D_800CDBD8, (V3 *)A(s4, 4), 0, 0); playCarIdleSoundIfReady(s5, 0); } else playCarIdleSoundIfReady(s6, 0); }
else { if (F(s6, 0x4D8) == 1.0f) S(s6, 0xD40) = 750; if (F(s5, 0x4D8) == 1.0f) S(s5, 0xD40) = 750; }
if (b1(s6, s5)) { s32 m = S(s6, 0xD64); if (m == 1) { f32 f; gd(&g.v, P(s5, 0x5C)); f = dotv(&g.v, &n2.v); if (f < 0.699999988079071f && f > -0.699999988079071f) { n2.v.x *= 200.0f; n2.v.y *= 200.0f; n2.v.z *= 200.0f; func_8010C9E8(s5, &n2.v); } } else if (m == 2) v10(A(s5, 0x3FC), 1.0f, 0.009f, 0); else if (m == 3) v10(A(s5, 0x3FC), 2.0f, 0.009f, 0); }
if (b1(s5, s6)) { s32 m = S(s5, 0xD64); if (m == 1) { f32 f; gd(&g.v, P(s6, 0x5C)); f = dotv(&g.v, &n1.v); if (f < 0.699999988079071f && f > -0.699999988079071f) { n1.v.x *= 200.0f; n1.v.y *= 200.0f; n1.v.z *= 200.0f; func_8010C9E8(s6, &n1.v); } } else if (m == 2) v10(A(s6, 0x3FC), 1.0f, 0.009f, 0); else if (m == 3) v10(A(s6, 0x3FC), 2.0f, 0.009f, 0); }

if (b8(s6, s5)) { func_8010D780(s5, A(s6, 0x2B4), S(s6, 0xD74)); releaseTrackResources(s6); } else if (b8(s5, s6)) { func_8010D780(s6, A(s5, 0x2B4), S(s5, 0xD74)); releaseTrackResources(s5); } S(s6, 0xD04) |= 0x10000000; S(s5, 0xD04) |= 0x10000000; } } }
