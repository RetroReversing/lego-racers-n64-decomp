#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
void func_80111C94(void *, void *, s32);
void func_8010DB58(void *a, s32 b) { func_80111C94(P(a, 0xC), a, b); }
