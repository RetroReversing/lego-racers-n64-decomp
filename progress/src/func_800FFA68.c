#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
f32 sqrtf(f32);
static __inline__ f32 dot(VF3 *a, VF3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void get(u8 *o, VF3 *v) { v->x = F(f32,o,0x28); v->y = F(f32,o,0x2C); v->z = F(f32,o,0x30); }
static __inline__ void get2(u8 *o, VF3 *v) { v->x = F(f32,o,0x34); v->y = F(f32,o,0x38); v->z = F(f32,o,0x3C); }
typedef struct { s32 a, b, c, d; } V4; void func_80130F74(); void quatToMat3(); typedef struct { u8 p[0x374]; V3 a[4]; V3 b[4]; } O;
void func_800FFA68(u8 *a, u8 *b) { V3 v; V4 q; u8 *p; u32 i; W(a,0x730) = 1; func_80130F74(a + 0x738); v = F(V3,b,0x24); q = F(V4,b,0x30); p = F(u8 *,a,0x13C); F(VE,W(p,0x24),0x18).f(p + F(VE,W(p,0x24),0x18).d, &v); quatToMat3(&q, F(u8 *,a,0x13C) + 0x28); p = F(u8 *,a,0x13C); F(VE,W(p,0x24),0x60).f(p + F(VE,W(p,0x24),0x60).d, a + 0x10, a + 0x1C); for (i = 0; i < 4; i++) { p = F(u8 *,a,0x13C); F(VE,W(p,0x24),0x60).f(p + F(VE,W(p,0x24),0x60).d, &((O *)a)->a[i], &((O *)a)->b[i]); } }
