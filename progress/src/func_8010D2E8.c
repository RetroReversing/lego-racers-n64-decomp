#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_800FE5F4(void *);
void func_8010D2E8(void *a) { if (S(a, 0xD04) & 8) { S(a, 0xD04) &= ~8; func_800FE5F4(A(a, 0x3FC)); } }
