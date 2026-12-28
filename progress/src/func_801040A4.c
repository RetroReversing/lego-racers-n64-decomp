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
void memset(); typedef struct { u8 p[0x6A8]; s32 a[2]; u8 q[0x2AA0 - 0x6B0]; s32 b[2]; u8 r[0x32F0 - 0x2AA8]; s32 c[2]; } O;
#define Z(o) W(a,o) = 0;
#define B(o) a[o] = 0;
void func_801040A4(u8 *a) { u32 i; Z(4) Z(8) Z(0xC) Z(0x10) Z(0x14) Z(0x21C) Z(0x18) B(0x1C) B(0x5C) B(0x69) B(0x76) B(0x83) B(0x90) B(0x9D) B(0xAA) B(0xB7) B(0xC4) B(0xDE) B(0xD1) B(0xEB) B(0xF8) B(0x105) B(0x112) B(0x11F) B(0x12C) B(0x146) B(0x153) B(0x160) B(0x16D) B(0x17A) B(0x187) B(0x194) B(0x1A1) B(0x1AE) B(0x1BB) B(0x1C8) B(0x1D5) B(0x1EF) B(0x1E2) Z(0x380) Z(0x1F8) Z(0x1FC) Z(0x200) F(f32,a,0x204) = 1.0f; Z(0x208) Z(0x20C) Z(0x210) Z(0x214) F(f32,a,0x218) = (-1.0f); Z(0x364) Z(0x368) Z(0x370) Z(0x36C) Z(0x374) Z(0x384) Z(0x388) Z(0x38C) F(f32,a,0x2A90) = 1023.0f; F(f32,a,0x2A94) = (-1023.0f); F(f32,a,0x2A98) = 1023.0f; F(f32,a,0x2A9C) = (-1023.0f); Z(0x2D48) Z(0x2D4C) Z(0x2D50) Z(0x2F60) Z(0x32EC) Z(0x32F8) F(f32,a,0x32FC) = 0.800000012f; Z(0x378) Z(0x37C) Z(0x3308) Z(0x3330) for (i = 0; i < 2; i++) { ((O *)a)->c[i] = 0; ((O *)a)->b[i] = 0; ((O *)a)->a[i] = 0; } Z(0x3304) Z(0x3300) memset(a + 0x2D60, 0, 0x200); Z(0x3324) Z(0x330C) B(0x3310) Z(0x3328) Z(0x332C) Z(0x3098) Z(0x3334) Z(0x3338) B(0x3320) Z(0x333C) }
