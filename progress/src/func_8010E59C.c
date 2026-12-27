#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
void func_8010E59C(void *a) { u8 *p = P(a, 0xDAC); if (p) p[0] = 1; }
