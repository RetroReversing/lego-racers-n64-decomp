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
void func_801192AC(); typedef struct { u8 p[0xC]; u8 *c; u8 q[0x32F0 - 0x10]; s32 e[2]; } O;
void func_80105260(O *a) { u32 i; u8 *p; if (a->c) { for (i = 0; i < 2; i++) { if (a->e[i]) { p = a->c; F(VE,W(p,0x14),0x58).f(p + F(VE,W(p,0x14),0x58).d, a->e[i]); a->e[i] = 0; } } func_801192AC((u8 *)a + 0x32D8); p = F(u8 *,a,0x32F8); if (p) { F(VE,W(p,0),0x18).f(p + F(VE,W(p,0),0x18).d); p = F(u8 *,a,0x32EC); F(VE,W(p,4),0x30).f(p + F(VE,W(p,4),0x30).d, W(a,0x32F8)); W(a,0x32F8) = 0; } if (W(a,0x32EC)) { p = a->c; F(VE,W(p,0x14),0x38).f(p + F(VE,W(p,0x14),0x38).d, W(a,0x32EC)); W(a,0x32EC) = 0; } } }
