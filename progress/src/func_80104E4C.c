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
extern s32 D_80132214, D_80132210;
void func_80104E4C(u8 *a, u8 *b) { F(u8 *,a,4) = b; F(u16,b,0x22) &= ~1; W(a,8) = W(W(a,4),4); W(a,0xC) = W(W(a,4),8); W(a,0x10) = W(W(a,8),0x6C); W(a,0x14) = W(W(a,8),0x78); W(a,0x21C) = VS(W(a,8),0x9C,0x70)); if ((u32)W(W(a,4),0x330) >= 2) W(a,0x332C) = 1; else W(a,0x332C) = 0; if (W(a,0x332C)) { VC(W(a,0x14),0x12C,0x70), 3, &D_80132214); a[0x3320] = F(u8 *,a,4)[0x30]; } else { VC(W(a,0x14),0x12C,0x70), 1, &D_80132210); a[0x3320] = 3; } if (W(W(a,4),0x330) == 0) { W(W(a,4),0x330) = 1; W(W(a,4),0x118) = 0; W(a,0x3328) = 1; } else W(a,0x3328) = 0; if (F(u16,W(a,4),0x22) & 2) W(a,0x3334) = 1; }
