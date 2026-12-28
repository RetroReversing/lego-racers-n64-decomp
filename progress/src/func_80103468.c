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
void func_80102D64(); void func_801038BC(); static __inline__ f32 len(VF3 *v) { return sqrtf(v->x * v->x + v->y * v->y); }
void func_80103468(u8 *a, u8 *b, VF3 *c) { VF3 d; f32 l, t, k; func_80102D64(a, b); { VF3 *p = (VF3 *)(b + 0x10); VF3 *q = (VF3 *)(a + 0x1C); q->x = c->x + p->x; q->y = c->y + p->y; q->z = c->z + p->z; } W(a,0x9C) = 0; W(a,0xA0) = 0; VC(W(a,8),0x24,0x10), a + 0x10); d.x = F(f32,a,0x1C) - F(f32,a,0x10); d.y = F(f32,a,0x20) - F(f32,a,0x14); d.z = F(f32,a,0x24) - F(f32,a,0x18); l = len((VF3 *)&d); F(f32,a,0x4C) = F(f32,b,0x1C); t = l / F(f32,b,0x1C); W(a,0x54) = (s32)(t * 1000.0f); k = 1.0f / t; F(f32,a,0x34) = d.x * k; F(f32,a,0x38) = d.y * k; F(f32,a,0x3C) = d.z / l * F(f32,b,0x1C); F(f32,a,0x3C) = F(f32,a,0x3C) - F(f32,a,0x40) * l / (F(f32,b,0x1C) + F(f32,b,0x1C)); func_801038BC(a, W(b,0xC)); }
