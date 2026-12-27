#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_800FF910(void *, void *);
static __inline__ void on(u8 *p, void *k) { func_800FF910(p, k); S(p, 0x734) = 1; }
void func_8010AAE4(void *a) { S(a, 0xD04) = (S(a, 0xD04) & ~0x7000) | 2; if (P(a, 0xE24)) on(A(a, 0x3FC), P(a, 0xE24)); S(a, 0xCC4) = 0; S(a, 0xCC8) = 1; S(a, 0xD0C) = 0; S(a, 0xCE4) = 0; S(a, 0xCE8) = -1; S(a, 0xD10) = -1; S(a, 0xD70) = 0; }
