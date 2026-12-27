#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
void func_801016E8(void *);
void func_8010EE98(void *a) { S(a, 0x2C) = 0; func_801016E8(a); }
