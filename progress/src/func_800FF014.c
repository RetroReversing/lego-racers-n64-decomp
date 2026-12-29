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
typedef struct { s32 a, b, c, d; } Q4; typedef struct { s32 a[3]; Q4 q; s32 r[23]; } T; extern f32 D_80132B90[]; void quatToMat3(); void updatePathFollower(void *, f32); void func_80130E78();
void func_800FF014(u8 *a) { Q4 q; VF3 v; T t; f32 d; t = F(T,a,0x738); q = F(Q4,a,0x744); quatToMat3(&q, D_80132B90); v.x = D_80132B90[3]; v.y = D_80132B90[4]; v.z = D_80132B90[5]; updatePathFollower(&t, 500.0f); q = t.q; quatToMat3(&q, D_80132B90); d = dot(&v, (VF3 *)D_80132B90) * 8.0f; if (d > 1.0f) d = 1.0f; else if (d < (-1.0f)) d = (-1.0f); F(f32,a,0x668) = d * 0.785398185f; func_80130E78(&t, 2); }
