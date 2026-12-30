#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_801155E8(void *); void syncCarTransform(void *); void func_800FDAA0(void *); void func_800F4EA0(void *, s32);
static __inline__ s32 is2(u8 *p) { return S(p, 0xD08) == 2; }
static __inline__ void e(u8 *p) { S(p, 0x14) = (S(p, 0x14) | 1) & ~0x100; }
void func_8010D464(void *a, s32 b) { S(a, 0xD04) |= 0x40; if (!is2(a)) func_801155E8(A(a, 0x18)); e(A(a, 0xC70)); syncCarTransform(A(a, 0x3FC)); func_800FDAA0(A(a, 0x3FC)); S(a, 0xD60) = b; if (P(a, 0x14)) func_800F4EA0(P(a, 0x14), b); }
