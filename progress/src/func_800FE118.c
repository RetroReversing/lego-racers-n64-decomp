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
void func_8011E21C();
void func_800FE118(u8 *a, VF3 *b, f32 c) { f32 d, t, u; if (W(a,0x730) == 0) { func_8011E21C(a); return; } d = dot(b, (VF3 *)(a + 0x16C)); if (c < 0.0f) { d = -d; c = -c; } if (c > 240.0f) c = 240.0f; t = c / 240.0f; if (d >= 0.0f) { u = (1.0f - d) * 0.0500000007f; if (W(a,0x6AC) & 2) { t = 0.400000006f; t += u; } else { t += F(f32,a,0x764); t += u; } if (t > 2.75f) t = 2.75f; } else { u = (d + 1.0f) * 0.25f; if (W(a,0x6AC) & 2) { t = 0.200000018f; t -= u; } else { t = F(f32,a,0x764) - t; t -= u; } if (t < (-0.5f)) t = (-0.5f); } F(f32,a,0x764) = t; }
