#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
void func_80119590(void *, void *);
void func_80111EF4(void *a) { if (P(a, 0x16C)) { func_80119590(P(a, 0x14C), P(a, 0x16C)); P(a, 0x16C) = 0; } }
