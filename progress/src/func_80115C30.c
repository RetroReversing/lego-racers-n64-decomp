#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
void func_80065C74(void *, s32);
void func_80115C30(void *a) { func_80065C74(P(a, 0x48), 9); }
