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
static __inline__ s32 b3(u8 *p) { if (W(p,0xD04) & 0x400) { if (W(p,0xD04) & 2) return 1; } return 0; }
static __inline__ s32 b4(u8 *p) { s32 r = 0; if (W(p,0xD04) & 0x400) { if (W(p,0xD04) & 2) r = 1; } return r; }
static __inline__ s32 b5(u8 *p) { return (W(p,0xD04) & 0x400) ? (W(p,0xD04) & 2) : 0; }
void func_800FE814(); void func_8011ADCC(); void readObjectPosition(); void mat3_to_quat(); void setObjectPosition(); void quatToMat3(); void func_801006B8(); void setObjectScale(void *, f32);
static __inline__ s32 bz(u8 *p) { s32 r = 0; if (W(p,0xD04) & 0x400) r = has(p, 2); return r; }
static __inline__ void sv(u8 *a) { readObjectPosition(a + 0xE4, a + 0x6EC); mat3_to_quat(a + 0x10C, a + 0x6F8); } static __inline__ void rs(u8 *a) { setObjectPosition(a + 0xE4, a + 0x6EC); quatToMat3(a + 0x6F8, a + 0x10C); W(a,4) = 0; W(a,8) = 0; W(a,0xC) = 0; W(a,0xA0) = 0; W(a,0xA4) = 0; W(a,0xA8) = 0; }
void func_800FDD2C(u8 *a, s32 b) { VF3 v; f32 t; s32 k; if (W(a,0x730)) func_800FE814(a, b); else { func_8011ADCC(a, b); k = 0; if (W(a,0x370) == 4 && W(a,0x3F0) == 0) { s32 d = W(W(a,0x6DC),0xD04); if (!(d & 0x400)) goto one; if (!(d & 2)) one: k = 1; } if (k) sv(a); readObjectPosition(a + 0xE4, &v); if (v.z < (-250.0f) || v.z > 340.0f) rs(a); if (bz(F(u8 *,a,0x6DC))) rs(a); }
 if (W(a,0x72C)) { if (W(a,0x370) == 0 || (W(a,0x6AC) & 8) || (F(f32,a,0x608) < 0.00899999961f && F(f32,a,0x608) > (-0.00899999961f))) func_801006B8(a); else { u8 *q; W(a,0x724) += b; VC(W(a,0x13C),0x24,0x10), &v); F(V3,W(a,0x72C),0x14) = *(V3 *)&v; q = F(u8 *,a,0x72C); { VF3 *r = (VF3 *)(a + 4); F(f32,q,0x20) = r->x; F(f32,q,0x24) = r->y; F(f32,q,0x28) = r->z; } t = F(f32,a,0x608) / 0.219999999f + 0.400000006f; if (t < 0.5f) t = 0.5f; else if (t > 2.0f) t = 2.0f; F(f32,W(a,0x72C),4) = t; t = (f32)W(a,0x724) / 280.0f; if (t > 1.0f) t = 1.0f; setObjectScale(F(void *,a,0x72C), t); } } }
