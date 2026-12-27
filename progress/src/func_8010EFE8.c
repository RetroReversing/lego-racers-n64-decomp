#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
void *func_8010EFE8(void *a, void *b) { return P(P(b, 0x14), 0xE0) + 0x1C; }
