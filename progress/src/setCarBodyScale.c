#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
static __inline__ void st(u8 *p, f32 x) { F(p, 0xC) = -1.0f; F(p, 0x58) = x; }
void setCarBodyScale(void *a, f32 x) { st(P(a, 0x44), x); st(P(a, 0x3C), x); if (P(a, 0x40)) st(P(a, 0x40), x); st(P(a, 0x48), x); }
