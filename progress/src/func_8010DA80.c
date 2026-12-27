#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
void func_8010DA80(void *a) { if (S(a, 0xD0C) == 2) S(a, 0xD0C) = 0; else if (S(a, 0xD0C) == 1) S(a, 0xD0C) = 3; }
