#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
void func_8010D54C(void *a, s32 b) { S(a, 0xD64) = b; S(a, 0xD04) |= 1; }
