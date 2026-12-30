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
X(updateCameraTransform) X(updatePartSway) X(mat3_to_quat) void quat_nlerp(void *, void *, f32, void *); X(quatToMat3) X(func_800FC16C) X(func_800FBFD8) X(normalizeVec2) f32 sinf32(f32); f32 cosf32(f32); f32 func_800FCB24(f32, f32); X(func_800FBDC0) X(func_800FC618)
typedef struct { s32 b[12]; } M12; typedef struct { s32 b[4]; } Q4;
static __inline__ void addv(VF3 *a, VF3 *b, VF3 *r) { r->x = a->x + b->x; r->y = a->y + b->y; r->z = a->z + b->z; }
static __inline__ void neg(VF3 *a) { a->x = -a->x; a->y = -a->y; a->z = -a->z; }
static __inline__ void sc(f32 a, f32 *s, f32 *c) { *s = sinf32(a); *c = cosf32(a); }
static __inline__ void rot(VF3 *v, f32 s, f32 c) { v->x = c * v->x - s * v->y; v->y = c * v->y + s * v->x; }
#define OB W(W(a,0xD4),0x5C)
static __inline__ f32 mix(f32 a, f32 q, f32 b) { return a + q * b; }
static __inline__ f32 mx2(f32 a, f32 b, f32 q) { a += q * b; return a; }
static __inline__ f32 mx3(f32 a, f32 b, f32 q) { f32 r = a; r += q * b; return r; }
static __inline__ f32 mx4(f32 a, f32 b, f32 q) { f32 t = q * b; return a + t; }
static __inline__ void ad(f32 *a, f32 b) { *a += b; }
void func_800FCC78(u8 *a, f32 t) { VF3 d, dir, up, pos, e; f32 k, ang; if (!W(a,0xD4)) { F(u8,a,0) = 1; return; } if (W(W(a,0x148),0x24)) { updateCameraTransform(W(a,0x148)); return; } if (t <= 0.0f) { if (!(F(u8,a,0) & 1)) return; t = 0.0f; }
F(u8,a,1) = F(u8,a,0); F(u8,a,0) = F(u8,a,0) & 0xF0; if (t > 100.0f) F(f32,a,0xCC) = 100.0f; else F(f32,a,0xCC) = t; W(a,0xD0) = (s32)F(f32,a,0xCC); updatePartSway(a);
if (F(u8,a,2)) { F(M12,a,0x88) = F(M12,a,0x48); F(Q4,a,0xB8) = F(Q4,a,0x78); }
switch (F(u8,a,2)) { case 0: { VC(OB,0x24,0x10), a + 0xE4); if (F(f32,a,0xC8) == 0.0f) { mat3_to_quat(a + 0x88, a + 0xB8); mat3_to_quat(a + 8, a + 0x38); } F(f32,a,0xC8) = F(f32,a,0xC8) + F(f32,a,0xCC); if (F(f32,a,0xC8) > 2000.0f) { F(f32,a,0xC8) = 2000.0f; k = 1.0f; } else k = F(f32,a,0xC8) / 2000.0f;
sub((VF3 *)(a + 0x2C), (VF3 *)(a + 0xAC), &d); scale(&d, k, &e); addv((VF3 *)(a + 0xAC), &e, (VF3 *)(a + 0x6C)); quat_nlerp(a + 0xB8, a + 0x38, k, a + 0x78); quatToMat3(a + 0x78, a + 0x48); func_800FC16C(a); func_800FBFD8(a); return; }
case 1: case 3: { u8 *c = F(u8 *,a,0xD4) + 0x3FC, *in = F(u8 *,a,0xD4) + 0xC70; f32 m, h, h2; VC(OB,0x24,0x10), &pos); get(F(u8 *,W(a,0xD4),0x5C), &dir); if (dir.x == 0.0f && dir.y == 0.0f) { if (F(f32,a,0xD8) == 0.0f && F(f32,a,0xDC) == 0.0f) { F(f32,a,0xD8) = 1.0f; F(f32,a,0xDC) = 0.0f; F(f32,a,0xE0) = 0.0f; } *(V3 *)&dir = F(V3,a,0xD8); } dir.z = 0.0f; normalizeVec2(&dir, &dir); if (F(f32,a,0xE0) != 0.0f) { F(f32,a,0xE0) = 0.0f; normalizeVec2(a + 0xD8, a + 0xD8); }
if (F(u8,a,1) & 1) { F(f32,a,0xF4) = 0.0f; F(V3,a,0xD8) = *(V3 *)&dir; } else { if (W(c,0x6AC) & 2) *(V3 *)&dir = F(V3,a,0xD8); else { f32 x, y, v; x = F(f32,c,0x650); if (x != 0.0f) { y = F(f32,W(a,0xD4),0xA18); ang = y * 80.0f / x; if (ang < (-0.300000012f)) ang = (-0.300000012f); else if (ang > 0.300000012f) ang = 0.300000012f; } else ang = 0.0f;
v = ang + (F(f32,a,0xF4) - ang) * (1.0f / (F(f32,a,0x104) * F(f32,a,0xCC) + 1.0f)); F(f32,a,0xF4) = v; sc(v, &x, &y); dir.x = y * dir.x - x * dir.y; dir.y = y * dir.y + x * dir.x; y = func_800FCB24(((VF3 *)(a + 0xD8))->x, ((VF3 *)(a + 0xD8))->y); x = func_800FCB24(dir.x, dir.y); ang = y - x; if (ang < (-0.0140000004f) || ang > 0.0140000004f) { while (ang < (-3.14159274f)) ang += 6.28318548f; while (ang > 3.14159274f) ang -= 6.28318548f; y = 1.0f / (F(f32,a,0x108) * F(f32,a,0xCC) + 1.0f); ang = x + ang * y; sc(ang, &dir.y, &dir.x); } }
k = 1.0f / (F(f32,a,0x100) * F(f32,a,0xCC) + 1.0f); sub((VF3 *)(a + 0xE4), &pos, &d); scale(&d, k, &e); addto(&pos, &e); }
F(V3,a,0xE4) = *(V3 *)&pos; if (!W(a,0x11C)) { if (W(a,0x11C) = W(in,0x14) & 1) switch (F(u32,W(a,0xD4),0xD60)) { case 0: F(f32,a,0x120) = (-0.200000003f); break; case 1: F(f32,a,0x120) = (-0.400000006f); break; case 2: F(f32,a,0x120) = (-0.600000024f); break; case 3: F(f32,a,0x120) = 1.0f; break; } } else W(a,0x11C) = W(in,0x14) & 1;
if (F(f32,a,0x120) < 1.0f) { if (F(f32,a,0x120) < 0.0f) F(f32,a,0x120) += F(f32,a,0xCC) * 0.00400000019f; else F(f32,a,0x120) += F(f32,a,0xCC) * 0.00200000009f; if (F(f32,a,0x120) > 1.0f) { F(f32,a,0x120) = 1.0f; m = F(f32,a,0x118); } else { if (F(f32,a,0x120) < 0.0f) m = -(F(f32,a,0x120) * F(f32,a,0x118)); else m = F(f32,a,0x120) * F(f32,a,0x118); if (m < 12.0f) m = 12.0f; } } else m = F(f32,a,0x118);
if (dir.x != 0.0f || dir.y != 0.0f) F(V3,a,0xD8) = *(V3 *)&dir; up.x = 0.0f; up.y = 0.0f; up.z = (-1.0f); F(f32,a,0xE0) = 0.0f; normalizeVec2(a + 0xD8, a + 0xD8); h = F(f32,a,0x10C);
if (F(u8,a,2) == 3) { F(f32,a,0xC8) += F(f32,a,0xCC); if (F(f32,a,0xC8) < 2000.0f) { f32 sn, cs, g; ang = 1.0f - F(f32,a,0xC8) / 2000.0f; m = F(f32,a,0x118) + ang * F(f32,a,0x130); g = F(f32,a,0x110) + ang * F(f32,a,0x128); { f32 z = F(f32,a,0x10C); h = z + ang * F(f32,a,0x124); } ang = F(f32,a,0x114) + ang * F(f32,a,0x12C); k = F(f32,a,0xC8) / 636.619751f; sc(k, &sn, &cs); dir.x = ang * (((VF3 *)(a + 0xD8))->x * cs - ((VF3 *)(a + 0xD8))->y * sn); dir.y = ang * (((VF3 *)(a + 0xD8))->y * cs + ((VF3 *)(a + 0xD8))->x * sn); dir.z = -g; } else { m = F(f32,a,0x118); F(f32,a,0xC8) = 2000.0f; dir.x = -(F(f32,a,0xD8) * F(f32,a,0x114)); dir.y = -(F(f32,a,0xDC) * F(f32,a,0x114)); dir.z = -F(f32,a,0x110); } } else { dir.x = F(f32,a,0xD8) * F(f32,a,0x114); dir.y = F(f32,a,0xDC) * F(f32,a,0x114); dir.z = -F(f32,a,0x110); }
if (F(u8,a,1) & 1) { d.x = dir.x; d.y = dir.y; d.z = dir.z - h; scale(&d, m, &e); sub(&pos, &e, (VF3 *)(a + 0x2C)); } else { F(f32,a,0x2C) = pos.x - F(f32,a,0xA0) * m; F(f32,a,0x30) = pos.y - F(f32,a,0xA4) * m; F(f32,a,0x34) = pos.z - (F(f32,a,0xA8) - h) * m; } func_800FBDC0(&dir, &up, a + 8); break; }
case 2: { u8 *o; VC(OB,0x24,0x10), a + 0xE4); o = F(u8 *,W(a,0xD4),0x5C); get(o, &dir); up.x = F(f32,o,0x40); up.y = F(f32,o,0x44); up.z = F(f32,o,0x48); neg(&up); func_800FBDC0(&dir, &up, a + 8); VC(o,0x24,0x10), a + 0x2C); if (F(u8,a,5)) F(f32,a,0x34) += 6.0f; else F(f32,a,0x34) += 10.0f; break; }
default: return; } func_800FC618(a); }
