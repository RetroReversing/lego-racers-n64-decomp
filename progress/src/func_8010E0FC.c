#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void *func_80111DF8(void *, void *); void func_800F36F4(void *, void *);
void func_8010E0FC(void *a) { S(a, 0xD08) = 2; if (!P(a, 0xE24)) { if (P(a, 0xE24) = func_80111DF8(P(a, 0xC), a)) func_800F36F4(A(a, 0xC70), P(a, 0xE24)); else { u8 *p = A(a, 0xC70); S(p, 0x14) |= 0x80; } } }
