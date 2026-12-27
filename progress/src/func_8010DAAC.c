#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
s32 func_80111A9C(void *, void *);
static __inline__ void in(void *a) { ++S(a, 0xCE8); if (S(a, 0xCE8) > 0 && U(a, 0xCE8) > U(a, 0xCE4)) { S(a, 0xCE4)++; if (S(a, 0xD80) = func_80111A9C(P(a, 0xC), a)) if (U(a, 0xCE4) < B(a, 0xCE0)) S(a, 0xD7C) = 2000; } }
void func_8010DAAC(void *a) { if (S(a, 0xD0C) != 1) { if (S(a, 0xD0C) == 0) in(a); S(a, 0xD0C) = 1; } }
