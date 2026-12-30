#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
#define gp(o, v) ((VE *)P(o, 0x24))[2].f(o + ((VE *)P(o, 0x24))[2].d, v)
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
void sendCarEventAt(void *, s32, void *, f32, f32, f32, f32);
void func_80041634(void *, V3 *); void func_8004166C(void *, V3 *);
static __inline__ void e1(u8 *h, u8 *o) { if (P(h, 0)) { VE *t = (VE *)P(o, 0x24); t[18].f(o + t[18].d, P(h, 0) + 0x168); } }
#define e2(h, p) if (P(h, 0)) { uq = p; func_80041634(P(h, 0), uq); }
static __inline__ void e3(u8 *h, V3 *p) { if (P(h, 0)) func_8004166C(P(h, 0), p); }
static __inline__ s32 cnt(u8 *h) { s32 r = S(h, 0); if (r) r = S(r, 0xF0); else r = -1; return r; }
static __inline__ void mls(V3 *p, f32 k) { p->x *= k; p->y *= k; p->z *= k; }
static __inline__ s32 wt(u8 *p) { return S(p, 0x6AC) & 2; }
typedef struct { u8 p[0x20C]; u8 f[4]; u8 q[0x10]; u32 t[4]; u8 r[0x18]; u8 *h[4]; } M; extern u8 D_800CDE88[]; typedef struct { u8 p[0x1A8]; struct { I3 v; u8 q[0x64]; } w[4]; } PH;
void updateVehicleSteering(void *, u32); void func_801140B4(void *, u32); void func_80059B70(void *); void func_80115BA4(void *); void func_80115678(void *); void func_801156B4(void *); void func_80112E68(void *); void updateCarTireMarks(void *, u32); void updateSwayingAimTarget(void *, u32); void func_80041F74(void *, void *, V3 *, s32, s32); void func_80042230(void *, void *);
static __inline__ void sd(void *m, s32 k, V3 *p, f32 a, f32 b, f32 c, f32 d) { sendCarEventAt(m, k, p, a, b, c, d); }
void func_80113318(void *a, u32 dt) { V v; union { I3 i; V3 v; s32 z[4]; } u; V w; V3 *uq, *vq; u32 i, n; updateVehicleSteering(a, dt); func_801140B4(a, dt); func_80059B70(A(a, 4)); if (S(a, 0x3D8)) { if (dt >= U(a, 0x3DC)) func_80115BA4(a); else S(a, 0x3DC) -= dt; } if (S(P(a, 0x1F0), 0xD04) & 0x10) return;
if ((S(P(a, 0x1F4), 0x6AC) & 2) && !(S(a, 0) & 0x100)) func_80115678(a); else if (!wt(P(a, 0x1F4)) && (S(a, 0) & 0x100)) func_801156B4(a);
for (i = 0; i < 4; i++) if (((M *)a)->f[i] & 4) { ((M *)a)->t[i] += dt; if (((M *)a)->t[i] > 1000) { ((M *)a)->f[i] &= ~4; ((M *)a)->t[i] = 0; } }
if ((S(P(a, 0x1F0), 0xD04) & 8) && (S(a, 0) & 8)) func_80112E68(a); updateCarTireMarks(a, dt); if (S(P(a, 0x1F0), 0xD04) & 0x800) updateSwayingAimTarget(a, dt); else S(a, 0x394) = 1000;
*(I3 *)&v = *(I3 *)A(P(a, 0x1F4), 4); mls(&v.v, 0.6000000238418579f);
i = 0; while (1) { if (!(i < 4)) break; { u8 *q = (u8 *)(i * 4 + (u32)a); if (P(q, 0x248)) { do { u.i = ((PH *)P(a, 0x1F4))->w[i].v; } while (0); e1(P(q, 0x248), P(a, 0x44)); e2(P(q, 0x248), &u.v); vq = &v.v; e3(P(q, 0x248), vq); } i++; } }
if (U(P(a, 0x1F0), 0xAC4) > 400) S(a, 0) |= 0x200;
if ((S(a, 0) & 0x200) && U(P(a, 0x1F0), 0x76C) > U(a, 0x3E0)) { n = U(P(a, 0x1F0), 0x76C) - U(a, 0x3E0); S(a, 0) &= ~0x200; gp(P(a, 0x44), &u.v); { s32 k; switch (n) { case 1: k = 0x3F; break; case 2: case 3: k = 0x40; break; case 4: k = 4; break; default: goto skip; } sd(P(P(a, 0x1F0), 4), k, &u.v, 30.0f, 300.0f, 1.0f, 1.0f); } skip: func_80041F74(P(a, 0x294), D_800CDE88, &u.v, 0, 0); }
S(a, 0x3E0) = S(P(a, 0x1F0), 0x76C);
if (P(a, 0x288)) { if ((u32)cnt(P(a, 0x288)) >= 10) { func_80042230(P(a, 0x294), P(a, 0x288)); P(a, 0x288) = 0; } else { if (rnd() & 2) do { u.i = *(I3 *)A(P(a, 0x1F4), 0x2F8); } while (0); else do { u.i = *(I3 *)A(P(a, 0x1F4), 0x288); } while (0); e1(P(a, 0x288), P(a, 0x44)); e2(P(a, 0x288), &u.v); e3(P(a, 0x288), &v.v); } }
if (P(a, 0x290)) { if ((u32)cnt(P(a, 0x290)) >= 4) { func_80042230(P(a, 0x294), P(a, 0x290)); P(a, 0x290) = 0; } else { do { u.i = *(I3 *)A(P(a, 0x1F4), 0x2F8); } while (0); *(I3 *)&w = *(I3 *)A(P(a, 0x1F4), 0x288); u.v.x = (u.v.x + w.v.x) * 0.5f; u.v.y = (u.v.y + w.v.y) * 0.5f; u.v.z = (u.v.z + w.v.z) * 0.5f; u.v.z += 2.0f; e1(P(a, 0x290), P(a, 0x44)); e2(P(a, 0x290), &u.v); e3(P(a, 0x290), &v.v); } }
do { if (P(a, 0x28C)) { s32 k = 0, r; st(&u.v, 0.0f, 0.0f, 0.0f); { u32 t = rnd() & 2; r = t > (u32)k; } i = 0; while (1) { if (!(i < 4)) break; if (((M *)a)->f[i] & 1) { if ((r && !k) || (!r && k)) do { u.i = ((PH *)P(a, 0x1F4))->w[i].v; } while (0); k = 1; } i++; } e1(P(a, 0x28C), P(a, 0x44)); e2(P(a, 0x28C), &u.v); e3(P(a, 0x28C), &v.v); } } while (0); S(a, 0) &= ~0x10; }
