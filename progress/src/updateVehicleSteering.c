#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
#define gp(o, v) ((VE *)P(o, 0x24))[2].f(o + ((VE *)P(o, 0x24))[2].d, v)
static __inline__ void gd(V3 *v, u8 *o) { v->x = F(o, 0x28); v->y = F(o, 0x2C); v->z = F(o, 0x30); }
static __inline__ void gu(V3 *v, u8 *o) { v->x = F(o, 0x34); v->y = F(o, 0x38); v->z = F(o, 0x3C); }
static __inline__ void gr(V3 *v, u8 *o) { v->x = F(o, 0x40); v->y = F(o, 0x44); v->z = F(o, 0x48); }
f32 sqrtf(f32);
static __inline__ void sbv(V3 *d, V3 *a, V3 *b) { d->x = a->x - b->x; d->y = a->y - b->y; d->z = a->z - b->z; }
static __inline__ f32 dotv(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ f32 len(V3 *a) { return sqrtf(a->x * a->x + a->y * a->y + a->z * a->z); }
static __inline__ void crs(V3 *d, V3 *a, V3 *b) { d->x = a->y * b->z - a->z * b->y; d->y = a->z * b->x - a->x * b->z; d->z = a->x * b->y - a->y * b->x; }
static __inline__ void mlv(V3 *d, V3 *a, f32 k) { d->x = a->x * k; d->y = a->y * k; d->z = a->z * k; }
static __inline__ void adv(V3 *d, V3 *a, V3 *b) { d->x = a->x + b->x; d->y = a->y + b->y; d->z = a->z + b->z; }
void func_80055DF8(void *, V3 *, V3 *);
static __inline__ void cp0(u8 *d, u8 *s) { F(d, 0x28) = F(s, 0x28); F(d, 0x2C) = F(s, 0x2C); F(d, 0x30) = F(s, 0x30); F(d, 0x34) = F(s, 0x34); F(d, 0x38) = F(s, 0x38); F(d, 0x3C) = F(s, 0x3C); F(d, 0x40) = F(s, 0x40); F(d, 0x44) = F(s, 0x44); F(d, 0x48) = F(s, 0x48); }
static __inline__ void cpa(u8 *s, u8 *d) { F(d, 0x28) = F(s, 0x28); F(d, 0x2C) = F(s, 0x2C); F(d, 0x30) = F(s, 0x30); F(d, 0x34) = F(s, 0x34); F(d, 0x38) = F(s, 0x38); F(d, 0x3C) = F(s, 0x3C); F(d, 0x40) = F(s, 0x40); F(d, 0x44) = F(s, 0x44); F(d, 0x48) = F(s, 0x48); *(I3 *)(d + 0x4C) = *(I3 *)(s + 0x4C); F(d, 0xC) = -1.0f; }
static __inline__ void v4(u8 *o, s32 k) { VE *t = (VE *)P(o, 0x24); t[4].f(o + t[4].d, k); }
static __inline__ void v3(u8 *o, V3 *k) { VE *t = (VE *)P(o, 0x24); t[3].f(o + t[3].d, k); }
static __inline__ void v12(u8 *o, void *w, V3 *k) { VE *t = (VE *)P(o, 0x24); t[12].f(o + t[12].d, w, k); }
/* Per-frame steering update: a spring-damper on the steering velocity driven by the chassis slip angle, then re-aims the body from its forward/up vectors and copies the pose to the follower objects. */ void updateVehicleSteering(void *a, s32 dt) { struct { V3 v; s32 w; } p1, p2, p3, q1, q2, q3, d, n1, n2, pos, tm; f32 l, g; V3 *pp; gp(P(a, 0x44), &pos.v); { u8 *o = P(a, 0x44); gd(&p1.v, o); gu(&p2.v, o); gr(&p3.v, o); } v4(P(a, 0x44), dt); { u8 *o = P(a, 0x3C); gd(&q1.v, o); gu(&q2.v, o); gr(&q3.v, o); } crs(&q1.v, &p2.v, &q3.v); sbv(&d.v, &p1.v, &q1.v); l = len(&d.v); if (dotv(&q1.v, &p3.v) < 0.0f) l = -l;
{ f32 t = dt, k, x, y; x = l * -30.0f * t; k = t * 0.009999999776482582f; x /= F(P(a, 0x1F4), 0xC4); F(a, 0x3B0) += x; y = F(a, 0x3B0) * k; if ((F(a, 0x3B0) > 0.0f && F(a, 0x3B0) > y) || (F(a, 0x3B0) < 0.0f && F(a, 0x3B0) < y)) F(a, 0x3B0) -= y; else F(a, 0x3B0) = 0.0f; }
crs(&q2.v, &q3.v, &p1.v); sbv(&d.v, &p2.v, &q2.v); len(&d.v); if (F(a, 0x3B0) == 0.0f) *(I3 *)&n1 = *(I3 *)&p1; else { mlv(&tm.v, &p3.v, F(a, 0x3B0)); adv(&n1.v, &q1.v, &tm.v); } *(I3 *)&n2 = *(I3 *)&p2; pp = &pos.v; v3(P(a, 0x3C), pp); func_80055DF8(P(a, 0x3C), &n1.v, &n2.v); if (P(a, 0x40)) { cpa(P(a, 0x3C), P(a, 0x40)); v4(P(a, 0x40), dt); } v12(P(a, 0x3C), A(a, 0x4C), pp); v3(P(a, 0x48), pp); cp0(P(a, 0x48), P(a, 0x3C)); }
