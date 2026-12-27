#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
f32 func_8010E0B8(void *a) { u8 *p = P(a, 0xCC4); if (p) return F(p, 0x1C) + (f32)S(a, 0xD10); return 0.0f; }
