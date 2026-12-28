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
void func_800FE3AC(u8 *a, VF3 *b) { f32 d; W(a,0x6AC) |= 0x40000; d = dot(b, (VF3 *)(a + 0x16C)); if (d >= 0.0f) { if (W(a,0x6AC) & 2) F(f32,a,0x7D8) = 0.400000006f; else F(f32,a,0x7D8) = F(f32,a,0x764) + d / 300.0f; if (F(f32,a,0x7D8) > 2.75f) F(f32,a,0x7D8) = 2.75f; } else { if (W(a,0x6AC) & 2) F(f32,a,0x7D8) = 0.200000018f; else F(f32,a,0x7D8) = F(f32,a,0x764) + d / 300.0f; if (F(f32,a,0x7D8) < (-0.5f)) F(f32,a,0x7D8) = (-0.5f); } }
