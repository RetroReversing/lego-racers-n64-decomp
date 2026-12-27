#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
void func_8010E0E4(void *a) { u8 *p = P(a, 0xE28); p[0x3C] = (p[0x3C] + 1) & 3; }
