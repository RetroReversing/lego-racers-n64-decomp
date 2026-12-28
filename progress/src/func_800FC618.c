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
typedef struct { s32 m[12]; } M; typedef struct { s32 q[4]; } Q4; void mat3_to_quat(); void quat_nlerp(void *, void *, f32, void *); void quatToMat3(); void func_800FC16C(); void func_800FBFD8();
static __inline__ void sub(VF3 *a, VF3 *b, VF3 *r) { r->x = a->x - b->x; r->y = a->y - b->y; r->z = a->z - b->z; } static __inline__ void add(VF3 *a, VF3 *b, VF3 *r) { r->x = a->x + b->x; r->y = a->y + b->y; r->z = a->z + b->z; } static __inline__ void scale(VF3 *a, f32 s, VF3 *r) { r->x = a->x * s; r->y = a->y * s; r->z = a->z * s; }
void func_800FC618(u8 *a) { VF3 d, m; mat3_to_quat(a + 8, a + 0x38); if (a[1] & 1) { F(M,a,0x48) = F(M,a,8); F(Q4,a,0x78) = F(Q4,a,0x38); } else { f32 t = 1.0f / (F(f32,a,0xF8) * F(f32,a,0xCC) + 1.0f); sub((VF3 *)(a + 0xAC), (VF3 *)(a + 0x2C), &d); scale(&d, t, &m); add((VF3 *)(a + 0x2C), &m, (VF3 *)(a + 0x6C)); quat_nlerp(a + 0x38, a + 0xB8, 1.0f / (F(f32,a,0xFC) * F(f32,a,0xCC) + 1.0f), a + 0x78); quatToMat3(a + 0x78, a + 0x48); } func_800FC16C(a); func_800FBFD8(a); }
