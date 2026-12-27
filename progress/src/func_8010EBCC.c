#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
void func_8010EBB0(void *);
void func_8010EBCC(void *a, s32 b, s32 c) { if (S(a, 0)) func_8010EBB0(a); S(a, 0) = b; S(a, 4) = c; S(a, 8) = 15000; }
