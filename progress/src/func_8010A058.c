#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_8010A0D8(void *); void func_80005B88(void *, s32); void func_800F2CE8(void *, s32); void func_800FD84C(void *, s32); void func_801125F4(void *, s32); void func_8007ED70(void *);
extern u8 D_800CDC78[];
void func_8010A058(void *a, s32 f) { P(a, 0) = D_800CDC78; func_8010A0D8(a); func_80005B88(A(a, 0xDE4), 2); func_800F2CE8(A(a, 0xC70), 2); func_800FD84C(A(a, 0x3FC), 2); func_801125F4(A(a, 0x18), 2); if (f & 1) func_8007ED70(a); }
