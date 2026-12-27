#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
#define gp(o, v) ((VE *)P(o, 0x24))[2].f(o + ((VE *)P(o, 0x24))[2].d, v)
f32 sqrtf(f32);
static __inline__ void sbv(V3 *d, V3 *a, V3 *b) { d->x = a->x - b->x; d->y = a->y - b->y; d->z = a->z - b->z; }
static __inline__ f32 dotv(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ f32 len(V3 *a) { return sqrtf(a->x * a->x + a->y * a->y + a->z * a->z); }
static __inline__ void crs(V3 *d, V3 *a, V3 *b) { d->x = a->y * b->z - a->z * b->y; d->y = a->z * b->x - a->x * b->z; d->z = a->x * b->y - a->y * b->x; }
static __inline__ void mlv(V3 *d, V3 *a, f32 k) { d->x = a->x * k; d->y = a->y * k; d->z = a->z * k; }
static __inline__ void adv(V3 *d, V3 *a, V3 *b) { d->x = a->x + b->x; d->y = a->y + b->y; d->z = a->z + b->z; }
extern f32 D_8002D2B0[]; typedef struct { V3 r[4]; } M; typedef struct { f32 q[4]; } Q; typedef struct { V3 v; s32 w; } V;
void func_8005656C(void *, V3 *); void func_80003C98(V3 *, V3 *); void func_80056588(void *, V3 *); void func_800560EC(void *, M *); void func_80004268(M *, Q *); void func_80004AE0(Q *, Q *, f32, Q *); void func_80004154(Q *, M *); void func_80056138(void *, M *); void func_80055CA4(void *, V3 *, V3 *); void func_80065FD4(void *, s32);
static __inline__ f32 sn(s32 i) { return D_8002D2B0[i & 0x3FF]; }
static __inline__ f32 cs(s32 i) { return D_8002D2B0[(i - 0x100) & 0x3FF]; }
static __inline__ f32 mx(f32 a, f32 b) { f32 r = a; if (!(r > b)) r = b; return r; }
static __inline__ f32 dst(V3 *a, V3 *b) { f32 x = a->x - b->x, y = a->y - b->y, z = a->z - b->z; return x * x + y * y + z * z; }
static __inline__ void st(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static __inline__ f32 m1a(f32 *v, f32 k) { f32 r = *v; if (!(r > k)) r = k; return r; }
static __inline__ f32 m2a(f32 *v, f32 k) { return *v > k ? *v : k; }
static __inline__ f32 m3a(f32 v, f32 k) { f32 r; r = v; if (!(v > k)) r = k; return r; }
static __inline__ f32 m4a(f32 *v, f32 *k) { f32 r = *v; if (!(r > *k)) r = *k; return r; }
static __inline__ void sr(M *m, V3 *e, V3 *d, V3 *f) { m->r[0].x = e->x; m->r[0].y = e->y; m->r[0].z = e->z; m->r[1].x = d->x; m->r[1].y = d->y; m->r[1].z = d->z; m->r[2].x = f->x; m->r[2].y = f->y; m->r[2].z = f->z; m->r[3].x = 0.0f; m->r[3].y = 0.0f; m->r[3].z = 0.0f; }
static __inline__ f32 n1(f32 *v, f32 k) { return !(*v > k) ? k : *v; }
static __inline__ f32 n2(f32 *v, f32 k) { if (*v > k) return *v; return k; }
static __inline__ f32 n3(f32 *v, f32 k) { f32 r = *v; return r > k ? r : k; }
static __inline__ f32 n4(f32 *v, f32 k) { f32 r = *v; return k < r ? r : k; }
static __inline__ f32 n5(f32 v, f32 k) { f32 r = v; if (r > k) return r; return k; }
static __inline__ f32 *n6(f32 *v, f32 *k) { return *v > *k ? v : k; }
static __inline__ f32 ds(V3 *a, V3 *b) { return (a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z); }
void func_80114B74(void *a, u32 dt) { M m1, m2; Q qa, qb, qc; V tg, b, c, d, e, f, s, g, h; f32 lim, x, y, nx, ny, nz, ax, ay, az, bx, by, bz, v, r; s32 i; if (U(a, 0x390) >= dt) S(a, 0x390) -= dt; else S(a, 0x390) = 1000; if (U(a, 0x394) < dt) S(a, 0x394) = 0; else S(a, 0x394) -= dt;  i = (s32)(U(a, 0x390) * 0.0062831854447722435f * 162.9746551513672f); x = cs(i); y = sn(i); func_8005656C(A(a, 0x29C), &tg.v); gp(P(a, 0x3C), &b.v); x *= 6.0f; y *= 6.0f; nx = b.v.x + x; ny = b.v.y + y; nz = b.v.z + 9.0f; b.v.x = nx; b.v.y = ny; b.v.z = nz; lim = (s32)dt * n2((f32 *)(P(a, 0x1F4) + 0x608), 0.10000000149011612f);
if (lim * lim < ds(&tg.v, &b.v)) { sbv(&c.v, &b.v, &tg.v); func_80003C98(&c.v, &c.v); mlv(&s.v, &c.v, lim); adv(&tg.v, &tg.v, &s.v); } else { tg.v.x = b.v.x; tg.v.y = b.v.y; tg.v.z = b.v.z; }
func_80056588(A(a, 0x29C), &tg.v); f.v.x = 0.0f; f.v.y = 0.0f; f.v.z = 1.0f; gp(P(a, 0x3C), &b.v); sbv(&d.v, &b.v, &tg.v); func_80003C98(&d.v, &d.v); crs(&e.v, &f.v, &d.v); func_80003C98(&e.v, &e.v);
if (S(a, 0x394)) { func_800560EC(A(a, 0x29C), &m2); st(&m2.r[3], 0.0f, 0.0f, 0.0f); func_80003C98(&e.v, &g.v); mlv(&h.v, &g.v, dotv(&f.v, &g.v)); sbv(&f.v, &f.v, &h.v); func_80003C98(&f.v, &f.v); crs(&d.v, &f.v, &e.v); m1.r[0].x = e.v.x; m1.r[0].y = e.v.y; m1.r[0].z = e.v.z; m1.r[1].x = d.v.x; m1.r[1].y = d.v.y; m1.r[1].z = d.v.z; m1.r[2].x = f.v.x; m1.r[2].y = f.v.y; m1.r[2].z = f.v.z; st(&m1.r[3], 0.0f, 0.0f, 0.0f); lim = S(a, 0x394); lim /= 1000.0f; func_80004268(&m1, &qa); func_80004268(&m2, &qb); func_80004AE0(&qb, &qa, lim, &qc); func_80004154(&qc, &m2); func_80056138(A(a, 0x29C), &m2); } else func_80055CA4(A(a, 0x29C), &e.v, &f.v);
{ u8 *p = A(a, 0x29C); f32 v = F(p, 0x58); if (v > 0.6660000085830688f) { v -= (s32)dt * 0.009999999776482582f * 0.06599999964237213f; if (v < 0.6660000085830688f) v = 0.6660000085830688f; F(p, 0x58) = v; F(p, 0xC) = -1.0f; } } func_80065FD4(A(a, 0x29C), dt); }
