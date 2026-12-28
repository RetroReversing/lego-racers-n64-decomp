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
void func_80102D64(); void func_801037E0(void *, f32); void func_801038BC();
static __inline__ f32 g6(u8 *o) { return F(f32,o,0x608); } static __inline__ void mulk(VF3 *a, f32 s) { a->x = a->x * s; a->y = a->y * s; a->z = s * a->z; } static __inline__ f32 nrm(VF3 *v, f32 a, f32 b) { f32 l = len2(v), k; if (l == 0.0f) { l = a; k = l; } else k = b / l; v->x *= k; v->y *= k; v->z = 0.0f; v->z = k * v->z; return l; }
static __inline__ f32 nm(VF3 *v) { f32 l = sqrtf(v->x * v->x + v->y * v->y), k; if (l == 0.0f) { l = 1.0f; k = l; } else k = 1.0f / l; v->x = v->x * k; v->y = v->y * k; v->z = 0.0f; v->z = k * v->z; return l; }
void func_801031A8(u8 *a, u8 *b, u8 *c, V3 *d, VF3 *e, s32 f) { V3 r; VF3 v, m; f32 l, k, s, p; u8 *t; func_80102D64(a, b); s = F(f32,b,0x1C); F(V3,a,0x1C) = *d; F(u8 *,a,0x9C) = c; W(a,0xA0) = 0; if (f) { VC(W(c,0x5C),0x24,0x10), a + 0x10); F(f32,a,0x18) += F(f32,a,0x48); VC(W(a,8),0x24,0x18), a + 0x10); } else VC(W(a,8),0x24,0x10), a + 0x10); v.x = F(f32,a,0x1C) - F(f32,a,0x10); v.y = F(f32,a,0x20) - F(f32,a,0x14); l = nm(&v); r = F(V3,c,0x9F8); p = dot(&v, (VF3 *)&r); t = c + 0x3FC; if (p > 0.0f) s += p * g6(t) * 1000.0f; k = l / s; W(a,0x54) = (s32)(k * 1000.0f); scale(e, k, &m); addto((VF3 *)(a + 0x1C), &m); addto((VF3 *)(a + 0x1C), (VF3 *)(b + 0x10)); func_801037E0(a, k); func_801038BC(a, W(b,0xC)); }
