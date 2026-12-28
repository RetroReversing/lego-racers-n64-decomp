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
s32 func_801004C8(u8 *a, f32 b) { VF3 v; f32 d; f32 z; get(F(u8 *,a,0x13C), &v); d = dot(&v, (VF3 *)(a + 0x5FC)); z = 0.0f; if (d <= z) return 0; if (b < z && F(f32,a,0x650) > z) return 0; if (b > z && F(f32,a,0x650) < z) return 0; if (!(W(a,0x6AC) & 1) && d < 0.899999976f) return 0; if (W(a,0x3F0)) return 0; if (F(f32,a,0x608) > 0.155000001f) return 0; return 1; }
