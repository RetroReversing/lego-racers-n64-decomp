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
void snapToPathStart(); void resetPathCache(); void setObjectWords24And28(); typedef struct { u8 p[0x2AA0]; s32 e[4]; } O;
void func_80106FA8(u8 *a) { u32 i; u8 *p; if (W(a,0x380)) { snapToPathStart(W(W(a,0x380),0x24), 0); W(W(W(a,0x380),0x24),0x5C) |= 0x10000; p = F(u8 *,W(a,0x380),0x24); resetPathCache(p); W(p,0xB4) = 0; W(W(W(a,0x380),0x24),0x5C) &= ~0x40000; i = 0; while (1) { if (i >= (u32)W(W(a,4),0x330)) break; setObjectWords24And28(((O *)a)->e[i], W(W(a,0x380),0x24), W(W(a,0x380),0x28)); i++; } } }
