#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
void func_8010CE64(void *a, s32 b) { S(a, 0xCCC) = b; S(a, 0xCD8) = 0; S(a, 0xCDC) = 300; }
