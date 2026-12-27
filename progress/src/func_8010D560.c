#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
void func_8010D560(void *a) { S(a, 0xD04) &= ~1; }
