#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
void func_80115E3C(void *);
void func_80115DFC(void *a, s32 b) { if (S(a, 4)) func_80115E3C(a); S(a, 4) = b; }
