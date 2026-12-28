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
extern u8 D_8002FB34[]; extern u8 D_800CD410[]; void copyFixedString(); void initRacerSlot(); void resetAllArchives(); void setObjectLabel(); void func_80100C34();
static __inline__ void setn(const u8 *s) { if (s) { copyFixedString(D_8002FB34, s, 0x100); D_8002FB34[0xFF] = 0; } else D_8002FB34[0] = 0; }
static __inline__ void ini(void *o, s32 a, s32 b, s32 c, s32 d) { initRacerSlot(o, a, b, c, d); }
void func_80100938(u8 *a, u8 *b) { F(u8 *,a,0) = b; F(u16,b,0x22) &= ~8; if (W(b,0x28) == 2) { setn(D_800CD410); { u8 *q = F(u8 *,b,4); s32 x = W(q,0x78), y = W(q,0x6C); initRacerSlot(a + 0x34C8, x, y, W(b,0x1C), W(b,0x40)); } } if (F(u16,b,0x22) & 2) F(s16,b,0x20) = 3; else F(s16,b,0x20) = 2; W(b,0xDC) = 0; resetAllArchives(W(b,4)); if (W(b,0x28) == 0) setObjectLabel(a + 4, W(a,0), a + 0x98); else func_80100C34(a); }
