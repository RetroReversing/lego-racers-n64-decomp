#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_80115CA0(void *); void func_80115C50(void *); void func_80113318(void *, s32);
static __inline__ void st(u8 *p, f32 x) { F(P(p, 0x44), 0xB8) = x; if (P(p, 0x40)) F(P(p, 0x40), 0xB8) = x; }
void func_8010AD34(void *a, s32 b) { f32 x = F(a, 0xA18); if (x > -0.0001f && x < 0.0001f) x = 0.0f; if (x < 0.0f) { func_80115CA0(A(a, 0x18)); x = -x; } else func_80115C50(A(a, 0x18)); st(A(a, 0x18), x * 1.8f); func_80113318(A(a, 0x18), b); }
