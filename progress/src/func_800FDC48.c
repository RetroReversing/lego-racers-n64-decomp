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
typedef struct { s16 d; s16 i; void (*f)(void *, f32); } VF;
void func_800FDC48(u8 *a, f32 b) { if (F(f32,a,0x720) != 176.0f) { F(f32,a,0x720) = b * 120.0f; if (F(f32,a,0x720) > 130.0f) F(f32,a,0x720) = 130.0f; else if (F(f32,a,0x720) < 110.0f) F(f32,a,0x720) = 110.0f; F(VF,W(a,0xCC),0x38).f(a + F(VF,W(a,0xCC),0x38).d, F(f32,a,0x720)); if (b < 0.0f) b = 0.0f; else if (b > 2.75f) b = 2.75f; F(f32,a,0x7D4) = b; if (!(W(a,0x6AC) & 0x40000)) F(f32,a,0x7D8) = b; } }
