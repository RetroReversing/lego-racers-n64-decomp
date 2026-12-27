#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
static __inline__ void gd(V3 *v, u8 *o) { v->x = F(o, 0x28); v->y = F(o, 0x2C); v->z = F(o, 0x30); }
static __inline__ void gu(V3 *v, u8 *o) { v->x = F(o, 0x34); v->y = F(o, 0x38); v->z = F(o, 0x3C); }
static __inline__ void gr(V3 *v, u8 *o) { v->x = F(o, 0x40); v->y = F(o, 0x44); v->z = F(o, 0x48); }
typedef struct { V3 v; s32 w; } V; typedef struct { u8 r, g, b, a; } RG; typedef union { RG c; I3 v; u8 b[4]; } UU; void func_800D1774(void *, s32, I3); void func_800D24B8(void *, void *, s32); u8 *func_800D2410(void *, s32); void func_800D155C(void *, void *); void func_800D14EC(void *, void *);
typedef struct { I3 v; u8 q[0x30]; s32 on; u8 r[0x30]; } WL; typedef struct { u8 p[0x1A8]; WL w[4]; } PH;
typedef struct { u8 p[0x1C0]; I3 l[4]; u8 *x1f0; PH *ph; u8 *mg; u8 *n[4]; u8 f[4]; u32 t[4]; } M;
static __inline__ f32 dotv(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void *at(void *p, s32 o) { return (u8 *)p + o; }
static __inline__ void xf(u8 *o, void *p, void *q) { VE *t = (VE *)P(o, 0x24); t[12].f(o + t[12].d, p, q); }

static __inline__ void col(u8 *n, void *c) { func_800D155C(n, c); }
static __inline__ s32 old(void *a, u8 *n) { if (S(a, 0) & 0x100) { if (n && S(n, 0x328) == 1000) return 1; } else if (n && S(n, 0x328) == 250) return 1; return 0; }
static __inline__ s32 ol2(void *a, u8 *n) { if (S(a, 0) & 0x100) { if (n) if (S(n, 0x328) == 1000) return 1; return 0; } if (n) if (S(n, 0x328) == 250) return 1; return 0; }
static __inline__ s32 tf(M *a, u32 i, s32 m) { return a->f[i] & m; }
static __inline__ void sf(M *a, u32 i, s32 m) { a->f[i] |= m; }
static __inline__ void cf(M *a, u32 i, s32 m) { a->f[i] &= ~m; }
static __inline__ s32 wo(PH *p, u32 i) { return p->w[i].on & 1; }
static __inline__ u8 *fp(M *a, u32 i) { return &a->f[i]; }
static __inline__ u8 *fq(M *a, u32 i) { return (u8 *)a + i; }
static __inline__ WL *wl(PH *p, u32 i) { return &p->w[i]; }
static __inline__ WL *wm(M *a, u32 i) { return &a->ph->w[i]; }
static __inline__ s32 wn(M *a, u32 i) { return a->ph->w[i].on & 1; }
static __inline__ s32 ns(M *a, u32 i) { return !(a->f[i] & 2) && (a->ph->w[i].on & 1); }
static __inline__ void whl(M *a, u32 i, u32 dt) { if (a->f[i] & 1) { if (!(a->f[i] & 2) && (a->ph->w[i].on & 1)) a->f[i] |= 2; else { if (!(wo(a->ph, i))) { a->t[i] += dt; if (a->t[i] > 150) { a->f[i] &= ~2; a->t[i] = 0; } } else a->t[i] = 0; } } else a->f[i] &= ~2;
 }
void func_8011475C(M *a, u32 dt) { V d, e, tp; UU u; u32 i; if (!(S(a, 0) & 8)) return;
i = 0; while (1) { if (!(i < 4)) break; if (a->f[i] & 1) { if (!(a->f[i] & 2) && (a->ph->w[i].on & 1)) a->f[i] |= 2; else { if (!(wo(a->ph, i))) { a->t[i] += dt; if (a->t[i] > 150) { a->f[i] &= ~2; a->t[i] = 0; } } else a->t[i] = 0; } } else a->f[i] &= ~2;
if (a->n[i]) { xf(P(a, 0x44), at(a, i * 12 + 0x1C0), &tp); u.v = *(I3 *)&tp; func_800D1774(a->n[i], dt, u.v); } i++; }
if (S(a->ph, 0x6AC) & 2) { a->f[0] |= 0xFE; a->f[1] |= 0xFE; a->f[2] |= 0xFE; a->f[3] |= 0xFE; } else if (S(P(a, 0x1F0), 0xD04) & 0x40) { a->f[0] &= ~1; a->f[2] |= 1; a->f[1] &= ~1; a->f[3] |= 1; }
else { *(I3 *)&d = *(I3 *)A(a->ph, 0x5FC); gu(&e.v, P(a, 0x44)); if (dotv(&e.v, &d.v) > 0.0f) { a->f[0] &= ~1; a->f[2] &= ~1; a->f[1] |= 1; a->f[3] |= 1; } else { a->f[0] |= 1; a->f[2] |= 1; a->f[1] &= ~1; a->f[3] &= ~1; } }
i = 0; while (1) { s32 k; if (!(i < 4)) break; k = 0; if (S(a, 0) & 0x100) { if (!a->n[i]) goto o; if (S(a->n[i], 0x328) == 1000) goto y; goto o; } else { if (!a->n[i]) goto o; if (S(a->n[i], 0x328) == 250) goto y; goto o; } y: k = 1; o: if (k) { func_800D24B8(a->mg, a->n[i], 0); a->n[i] = 0; }
if (a->f[i] & 1) { if (!a->n[i]) { if (S(a, 0) & 0x100) a->n[i] = func_800D2410(a->mg, 250); else a->n[i] = func_800D2410(a->mg, 1000); if (a->n[i]) { u.b[0] = 255; u.b[1] = 255; u.b[2] = 255; u.b[3] = 255; col(a->n[i], &u); func_800D14EC(a->n[i], A(a, 0x23C)); if (i < 2) F(a->n[i], 0x338) = F(a, 0x1B8); else F(a->n[i], 0x338) = F(a, 0x1BC); } } }
else if (a->n[i]) { func_800D24B8(a->mg, a->n[i], 0); a->n[i] = 0; } i++; } }
