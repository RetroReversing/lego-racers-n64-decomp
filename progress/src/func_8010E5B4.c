#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
void func_8010E5B4(void *a) { P(a, 0xDAC)[4] = 1; }
