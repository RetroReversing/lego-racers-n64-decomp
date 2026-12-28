#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3;
static __inline__ f32 dotv(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
void func_8010DFF8(void *a, u8 *b, u8 *c) { s32 k = dotv((V3 *)b, (V3 *)A(c, 0x24)) < 0.0f ? 0 : 1;
if (b == P(a, 0xCC4) && k == S(a, 0xCC8)) return; if (F(b, 0x1C) == 0.0f) { if (k) { if (!(S(a, 0xD04) & 0x80000)) S(a, 0xD10)++; S(a, 0xD04) &= ~0x80000; } else S(a, 0xD04) |= 0x80000; } else if (S(a, 0xD04) & 0x80000) { S(a, 0xD10)--; S(a, 0xD04) &= ~0x80000; } P(a, 0xCC4) = b; S(a, 0xCC8) = k; }
