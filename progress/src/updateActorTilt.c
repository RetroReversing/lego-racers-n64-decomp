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
void quatToMat3(); void rotateVectorAroundAxis(void *, void *, void *, f32); static __inline__ void gm(u8 *o, VF3 *x, VF3 *y, VF3 *z) { x->x = F(f32,o,0x28); x->y = F(f32,o,0x2C); x->z = F(f32,o,0x30); y->x = F(f32,o,0x34); y->y = F(f32,o,0x38); y->z = F(f32,o,0x3C); z->x = F(f32,o,0x40); z->y = F(f32,o,0x44); z->z = F(f32,o,0x48); }
typedef struct { s32 a, b, c, d; } Q4;
/* Updates an actor's tilt: rebuilds its rotation from the quaternion, then applies the tilt bounce and the roll and pitch springs. */ void updateActorTilt(u8 *a, s32 b) { Q4 q; VF3 x, y, z, t, u; f32 v; s32 s; q = F(Q4,a,0x744); quatToMat3(&q, W(a,0x13C) + 0x28); if ((W(a,0x6AC) & 8) || F(f32,a,0x66C) != 0.0f) { gm(F(u8 *,a,0x13C), &x, &y, &z); rotateVectorAroundAxis(&z, &t, &x, F(f32,a,0x66C)); VC(W(a,0x13C),0x24,0x80), &x, &t); }
if (W(a,0x5E0) == 0) { if (F(f32,a,0x7CC) == 0.0f) goto next; } else if ((u32)b >= (u32)W(a,0x5E0)) { W(a,0x5E0) = 0; F(f32,a,0x7C8) = -(F(f32,a,0x7C8) * 0.25f); } else W(a,0x5E0) -= b;
s = F(f32,a,0x7CC) >= 0.0f; gm(F(u8 *,a,0x13C), &x, &y, &z); v = (f32)b; F(f32,a,0x7CC) += F(f32,a,0x7C8) * v; if (W(a,0x5E0) == 0 && s != (F(f32,a,0x7CC) >= 0.0f)) { F(f32,a,0x7CC) = 0.0f; F(f32,a,0x7D0) = 0.0f; } else { VC(W(a,0x13C),0x24,0x60), a + 0x35C, a + 0x218); rotateVectorAroundAxis(&x, &t, &y, F(f32,a,0x7CC)); VC(W(a,0x13C),0x24,0x80), &t, &z); VC(W(a,0x13C),0x24,0x60), a + 0x35C, &u); F(f32,a,0x7D0) = u.z - F(f32,a,0x220); }
next: if (W(a,0x5E4)) { if ((u32)b >= (u32)W(a,0x5E4)) { W(a,0x5E4) = 0; VC(a,0xCC,0x60)); } else { v = (f32)b; W(a,0x5E4) -= b; VC(W(a,0x13C),0x24,0x88), &x, &z); F(f32,a,0x7C4) += F(f32,a,0x7C0) * v; rotateVectorAroundAxis(&x, &t, &z, F(f32,a,0x7C4)); VC(W(a,0x13C),0x24,0x80), &t, &z); } } else W(a,0x6AC) &= ~6; }
