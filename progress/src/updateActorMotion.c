#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
#define VC(o,vo,k) F(VE,W(o,vo),k).f((u8 *)(o) + F(VE,W(o,vo),k).d
#define VS(o,vo,k) F(VR,W(o,vo),k).f((u8 *)(o) + F(VR,W(o,vo),k).d
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
f32 sqrtf(f32);
static __inline__ f32 dot(VF3 *a, VF3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void get(u8 *o, VF3 *v) { v->x = F(f32,o,0x28); v->y = F(f32,o,0x2C); v->z = F(f32,o,0x30); }
static __inline__ void get2(u8 *o, VF3 *v) { v->x = F(f32,o,0x34); v->y = F(f32,o,0x38); v->z = F(f32,o,0x3C); }
static __inline__ void spos(u8 *o, void *p) { VC(W(o,0),0xC,0x90), p); W(o,0x2C) |= 1; }
static __inline__ void sor(u8 *o, void *p, void *q) { VC(W(o,0),0xC,0x50), p, q); W(o,0x2C) |= 1; }
extern s32 D_8002FAB0; extern u16 D_8002F2B0[];
static __inline__ s32 rnd(void) { s32 i = (D_8002FAB0 + 1) & 0x3FF; s32 r = D_8002F2B0[i]; D_8002FAB0 = i; return r; }
static __inline__ s32 has(u8 *p, s32 m) { s32 r = W(p,0xD04) & m; return r != 0; }
static __inline__ s32 hasnt(u8 *p, s32 m) { s32 r = W(p,0xD04) & m; return r == 0; }
static __inline__ f32 mn(u8 *o) { if (F(f32,o,0xC) < 0.0f) VC(o,0x24,8)); return F(f32,o,0x10); }
static __inline__ f32 len2(VF3 *v) { return sqrtf(v->x * v->x + v->y * v->y); }
static __inline__ void addto(VF3 *a, VF3 *b) { a->x += b->x; a->y += b->y; a->z += b->z; }
static __inline__ void mul(VF3 *a, f32 s) { a->x *= s; a->y *= s; a->z *= s; }
static __inline__ void scale(VF3 *a, f32 s, VF3 *r) { r->x = a->x * s; r->y = a->y * s; r->z = a->z * s; }
static __inline__ s32 rndn(s32 n) { s32 i = (D_8002FAB0 + 1) & 0x3FF; s32 r = D_8002F2B0[i] % n; D_8002FAB0 = i; return r; }
static __inline__ u32 rndu(u32 n) { s32 i = (D_8002FAB0 + 1) & 0x3FF; u32 r = D_8002F2B0[i] % n; D_8002FAB0 = i; return r; }
static __inline__ s32 rndm(s32 n) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0] % n; }
static __inline__ u32 rndv(u32 n) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0] % n; }
static __inline__ f32 nrm2(VF3 *v, f32 c, f32 d) { f32 l = sqrtf(v->x * v->x + v->y * v->y), k; if (l == 0.0f) { l = c; k = l; } else k = d / l; v->x = v->x * k; v->y = v->y * k; v->z = 0.0f; v->z = k * v->z; return l; }
#define NRM(v, c, d) nrm2(v, c, d)
#define SF(o, off, T) (((struct { u8 p[off]; T v; } *)(o))->v)
static __inline__ s32 rndz(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0]; }
extern u8 D_8002FB34[]; void copyFixedString(); static __inline__ void setn(const u8 *s) { if (s) { copyFixedString(D_8002FB34, s, 0x100); D_8002FB34[0xFF] = 0; } else D_8002FB34[0] = 0; }
typedef struct { s16 d, i; f32 (*f)(); } VFE;
#define VFS(o, vt, k) F(VFE,W(o,vt),k).f((u8 *)(o) + F(VFE,W(o,vt),k).d
static __inline__ s32 ne2(u8 *q) { return W(q,0xD08) != 2; }
#define X(f) void f();
static __inline__ void sub(VF3 *a, VF3 *b, VF3 *r) { r->x = a->x - b->x; r->y = a->y - b->y; r->z = a->z - b->z; }
static __inline__ void mulk(VF3 *a, f32 s) { a->x = a->x * s; a->y = a->y * s; a->z = a->z * s; }
typedef struct { s32 k; u8 b[0x6C]; } K; typedef struct { u8 b[0x24]; } H; typedef struct { u8 b[0x150]; } E; typedef struct { u8 b[0x28]; } M; typedef struct { u8 p[0x23C]; K k[2]; H h[2]; u8 q[0x6A8 - 0x364]; u8 *c[2]; u8 r[0x2AA8 - 0x6B0]; E e[2]; } O; typedef struct { u8 p[0x34C]; M m[2]; } MM; typedef struct { u8 p[0x23C]; K k[2]; } KK2; static __inline__ u8 *kq(K *k) { return (u8 *)k + 4; }
static __inline__ void hold(u8 *o, void *p) { W(o,0x8C) = (s32)p; VC(o,0x98,0xA8)); }
static __inline__ s32 gk(K *e) { return e->k; } typedef struct { u8 b[0xE2C]; } Q;
static __inline__ s32 ff(u8 *q) { s32 g = 0; if (!(W(q,0xD04) & 0x10)) g = hasnt(q, 0x200000); return g; }
s32 fatalError(); s32 isTableEntryValid(); s32 findNameTableEntry(); 
X(func_800FF014) X(func_800FF1A0) X(func_8011CAE0) X(updateActorTilt) X(func_800FF7D0) X(func_8011D18C) X(func_8011D78C) s32 stepsUntilSurfaceHit(); void updatePathFollower(void *, f32); typedef struct { u8 p[0xC]; f32 xC; u8 q[0x18]; f32 m[9]; V3 t; } M4; static __inline__ void cpm(M4 *d, M4 *s) { d->m[0] = s->m[0]; d->m[1] = s->m[1]; d->m[2] = s->m[2]; d->m[3] = s->m[3]; d->m[4] = s->m[4]; d->m[5] = s->m[5]; d->m[6] = s->m[6]; d->m[7] = s->m[7]; d->m[8] = s->m[8]; d->t = s->t; d->xC = (-1.0f); }
typedef struct { u8 p[0x2C]; f32 v; } SP; static __inline__ f32 gv(SP *s) { return s->v; } static __inline__ void sv(SP *s, f32 v) { s->v = v; }
typedef struct { f32 a, b, c; } ST; static __inline__ void adv(ST *s, f32 k) { s->c += k * (-100.0f); s->a += k * s->c; }
void updateActorMotion(u8 *actor, s32 steps) { VF3 target, pos; f32 dt, speed, accel; if (steps && !W(actor,0x734)) { if (W(actor,0x6AC) & 8) func_800FF014(actor); if ((W(actor,0x6AC) & 0x10000) && F(f32,actor,0x768) < 2000.0f) F(f32,actor,0x7D8) = -((F(f32,actor,0x768) - 2000.0f) / 2000.0f) * 1.04999995f + 1.70000005f; func_800FF1A0(actor); do { if (steps) { VC(W(actor,0x13C),0x24,0x10), &target); dt = (f32)steps;
if ((W(actor,0x6AC) & 0x40000) || !(W(actor,0x6AC) & 0x90002) || !W(actor,0x370)) { speed = gv((SP *)(actor + 0x738)); if (speed < F(f32,actor,0x7D8)) { if (W(actor,0x6AC) & 0x40000) accel = 0.00200000009f; else if (W(actor,0x6AC) & 0x10000) accel = 0.00999999978f; else accel = 0.00048828125f; speed += accel * dt; if (speed > F(f32,actor,0x7D8)) speed = F(f32,actor,0x7D8); sv((SP *)(actor + 0x738), speed); } else if (speed > F(f32,actor,0x7D8)) { accel = 0.00200000009f; if (W(actor,0x6AC) & 0x40000) accel = 0.000732421875f; speed -= accel * dt; if (speed < F(f32,actor,0x7D8)) speed = F(f32,actor,0x7D8); sv((SP *)(actor + 0x738), speed); } }
updatePathFollower(actor + 0x738, dt); if (F(f32,actor,0x7B8) > 0.0f) { F(f32,actor,0x7B8) -= dt * 0.001953125f; if (F(f32,actor,0x7B8) < 0.0f) F(f32,actor,0x7B8) = 0.0f; } else if (F(f32,actor,0x7B8) < 0.0f) { F(f32,actor,0x7B8) += dt * 0.001953125f; if (F(f32,actor,0x7B8) > 0.0f) F(f32,actor,0x7B8) = 0.0f; }
if ((W(actor,0x6AC) & 8) || F(f32,actor,0x65C) != 0.0f) func_8011CAE0(actor, steps); if (F(f32,actor,0x7BC) != 0.0f || F(f32,actor,0x7B4) != 0.0f) { f32 decay = dt / 1000.0f; F(f32,actor,0x7BC) += decay * (-100.0f); F(f32,actor,0x7B4) += decay * F(f32,actor,0x7BC); if (F(f32,actor,0x7B4) <= 0.0f) { F(f32,actor,0x7B4) = 0.0f; F(f32,actor,0x7BC) = 0.0f; W(actor,0x6AC) &= ~0x80; } }
updateActorTilt(actor, steps); func_800FF7D0(actor); VC(W(actor,0x13C),0x24,0x10), &pos); sub(&pos, &target, (VF3 *)(actor + 4)); mulk((VF3 *)(actor + 4), 1.0f / dt); func_8011D18C(actor); cpm((M4 *)(actor + 0xE4), F(M4 *,actor,0x13C)); }
if (W(actor,0x3F0)) { sv((SP *)(actor + 0x738), (-0.100000001f)); func_8011D78C(actor); func_800FF1A0(actor); steps = W(actor,0x3F4); } else steps = stepsUntilSurfaceHit(actor, steps); } while (W(actor,0x3F0)); } }
