#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
void func_8010EE98(void *);
void func_80111FAC(void *a) { S(a, 0x48) = 0; S(a, 0x4C) = 0; func_8010EE98(a); }
