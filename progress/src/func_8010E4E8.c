#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
void func_800FC9B8(void *, s32, s32);
void func_8010E4E8(void *a) { if (P(a, 0xDAC)) { func_800FC9B8(P(a, 0xDAC), S(a, 0xDB0), S(a, 0xD04) & 0x400000); P(a, 0xDAC)[0] = 1; } }
