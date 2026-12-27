#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
void func_80115F00(void *a, u32 b) { if (b > U(a, 0x40)) U(a, 0x40) = 400; else U(a, 0x40) -= b; }
