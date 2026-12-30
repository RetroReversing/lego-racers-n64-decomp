#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void releaseTrackResources(void *); void func_80112E68(void *); void func_80112CD4(void *); void func_8011564C(void *); void func_801156B4(void *); void func_800FE788(void *); void func_800FE4CC(void *); void func_800F4EA0(void *, s32);
static __inline__ s32 z(u8 *p) { return S(p, 0x730); }
void resetCarTrackState(void *a) { S(a, 0xD04) |= 0x10; releaseTrackResources(a); func_80112E68(A(a, 0x18)); func_80112CD4(A(a, 0x18)); S(a, 0x18) &= ~0x14; func_8011564C(A(a, 0x18)); func_801156B4(A(a, 0x18)); func_800FE788(A(a, 0x3FC)); if (S(a, 0xD08) == 2 && z(A(a, 0x3FC))) func_800FE4CC(A(a, 0x3FC)); else { u8 *p = A(a, 0x3FC); S(p, 0x6AC) |= 0x1000; } if (P(a, 0x14)) func_800F4EA0(P(a, 0x14), 3); }
