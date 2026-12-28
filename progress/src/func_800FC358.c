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
f32 cosf32(f32); static __inline__ void sf(u8 *o, f32 v) { F(f32,o,4) = v; W(o,0x2C) |= 2; }
void func_800FC358(u8 *a) { if ((u32)W(a,0xD0) > (u32)W(a,0x140)) W(a,0x140) = 0; else W(a,0x140) -= W(a,0xD0); if (W(W(a,0xD4),0xD04) & 0x10) W(a,0x140) = 0; else if (W(a,0x140) == 0) { W(a,0x140) = 500; F(f32,a,0x138) = F(f32,W(a,0x148),4); if (W(W(a,0xD4),0xD04) & 0x800) { if ((F(f32,a,0x13C) > 0.0f || F(f32,a,0x138) <= 40.0f) && F(f32,a,0x138) < 80.0f) F(f32,a,0x13C) = -((f32)(rndz() % (s32)(80.0f - SF(a,0x138,f32))) * 0.5f); else F(f32,a,0x13C) = (f32)(rndz() % (s32)(SF(a,0x138,f32) - 40.0f)) * 0.5f; } else if (F(f32,W(a,0x148),4) != F(f32,a,0x134)) F(f32,a,0x13C) = (F(f32,a,0x138) - F(f32,a,0x134)) * 0.5f; else { F(f32,a,0x13C) = 0; W(a,0x140) = 0; } }
 if (W(a,0x140)) { f32 t = cosf32((500 - W(a,0x140)) * 0.0199999996f * 0.100000001f * 3.14159274f); sf(F(u8 *,a,0x148), F(f32,a,0x138) - F(f32,a,0x13C) + F(f32,a,0x13C) * t); } else { if (F(f32,W(a,0x148),4) == F(f32,a,0x134)) return; sf(F(u8 *,a,0x148), F(f32,a,0x134)); } VC(W(a,0x144),0x12C,0xC0)); }
