#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
void func_8010DB3C(void *a) { if (S(a, 0xD0C) == 1) S(a, 0xD0C) = 2; }
