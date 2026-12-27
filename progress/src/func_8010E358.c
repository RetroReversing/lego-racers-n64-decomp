#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
void func_8010E2D8(void *);
void func_8010E358(void *a) { S(a, 0xDA8) = (S(a, 0xDA8) + 1) & 3; func_8010E2D8(a); }
