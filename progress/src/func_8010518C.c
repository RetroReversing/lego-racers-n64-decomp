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
typedef struct { s32 k; u8 p[0x45]; u8 n; u8 q[0x5C - 0x4A]; } E; typedef struct { u8 p[0x104]; u32 n; u8 q[0x10]; E e[4]; } O; typedef struct { s8 a, b; } C2; extern C2 D_800CDA80[];
s32 func_8010518C(u8 *a, u32 i, u8 *o) { while (F(O *,a,4)->e[i].k && i < F(O *,a,4)->n) i++; if (W(a,0x3328)) i = 0; if (F(O *,a,4)->e[i].n >= 30) { *(C2 *)o = D_800CDA80[0]; o[2] = 0; } else { *(C2 *)o = D_800CDA80[F(O *,a,4)->e[i].n]; o[2] = 0; } return i; }
