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
void func_801074AC(u8 *a) { u8 *p; p = F(u8 *,a,0x32F8); if (p) { F(VE,W(p,0),0x18).f(p + F(VE,W(p,0),0x18).d); p = F(u8 *,a,0x32EC); F(VE,W(p,4),0x30).f(p + F(VE,W(p,4),0x30).d, W(a,0x32F8)); W(a,0x32F8) = 0; } p = F(u8 *,a,0x32EC); W(a,0x32F8) = F(VR,W(p,4),0x28).f(p + F(VR,W(p,4),0x28).d, 0); p = F(u8 *,a,0x32F8); if (p) { F(VE,W(p,0),0x38).f(p + F(VE,W(p,0),0x38).d, W(a,0x32FC)); p = F(u8 *,a,0x32F8); F(VE,W(p,0),0x10).f(p + F(VE,W(p,0),0x10).d, 0); } }
