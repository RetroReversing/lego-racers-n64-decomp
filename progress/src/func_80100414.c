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
s32 func_80100414(u8 *a) { VF3 v; if (W(a,0x3F0) != 0 || (!(W(a,0x6AC) & 8) && (u32)W(a,0x370) < 3)) return 0; get(F(u8 *,a,0x13C), &v); if (dot(&v, (VF3 *)(a + 0x5FC)) <= 0.850000024f) return 0; if (F(f32,a,0x61C) < 0.0500000007f) return 0; return 1; }
