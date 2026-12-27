#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
void func_8010DE18(void *a) { S(a, 0xD04) &= ~0x8000; }
