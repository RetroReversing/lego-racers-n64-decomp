#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_801125A0(void *); void func_800FD800(void *); void func_800F2CC0(void *); void func_80005B70(void *); void func_8010A228(void *);
extern u8 D_800CDC78[];
void *func_8010A000(void *a) { P(a, 0) = D_800CDC78; func_801125A0(A(a, 0x18)); func_800FD800(A(a, 0x3FC)); func_800F2CC0(A(a, 0xC70)); func_80005B70(A(a, 0xDE4)); func_8010A228(a); return a; }
