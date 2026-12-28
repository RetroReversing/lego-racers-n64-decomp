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
void func_801027B8(); void updateInverseScale(void *, f32);
void func_80101D5C(u8 *a, s32 b) { u8 *l; f32 hi = 1.0f, lo = (-1.0f), s = (f32)b * 0.00100000005f, r, t; s32 k = (W(a,0x5C) & 3) != 0; if (W(W(a,0),0xD04) & 0x80) { r = 11.0f; if (W(W(a,0),0xCA0) == 1) r = 16.0f; } else { r = 4.1500001f; if (k) r = 1.25f; }
if (k) { s32 c = W(a,0x5C) & 3; if (c == 1) { t = r; if (F(f32,a,0x6C) < 0.0f) t = 25.25f; } else if (c == 2) { t = (-25.25f); if (!(F(f32,a,0x6C) > 0.0f)) t = -r; } else t = 0.0f; } else { func_801027B8(a + 4, &l, 0); t = -VFS(l,0x98,0x68), 1); if (t > 1.0f) t = 1.0f; else if (t < (-1.0f)) t = (-1.0f); if (t > 0.0f) { hi = t; if (F(f32,a,0x6C) < 0.0f) F(f32,a,0x6C) = 0.0f; t = ((1.0f - hi * hi) * 0.5f + 0.449999988f) * r; } else if (t < 0.0f) { lo = t; if (F(f32,a,0x6C) > 0.0f) F(f32,a,0x6C) = 0.0f; t = ((1.0f - lo * lo) * 0.5f + 0.449999988f) * -r; } else t = 0.0f; }
if (t == 0.0f) { if (F(f32,a,0x6C) > 0.0f) { t = (-25.25f); lo = 0.0f; } else if (F(f32,a,0x6C) < 0.0f) { t = 25.25f; hi = 0.0f; } else { lo = 0.0f; hi = lo; t = lo; } } F(f32,a,0x6C) += t * s; if (F(f32,a,0x6C) > hi) F(f32,a,0x6C) = hi; else if (F(f32,a,0x6C) < lo) F(f32,a,0x6C) = lo; if (!(W(a,0x60) & 3)) updateInverseScale(F(u8 *,a,0) + 0xC70, F(f32,a,0x6C)); }
