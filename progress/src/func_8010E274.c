#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
void func_8010CE78(void *, s32);
void func_8010E274(void *a, u32 b) { if (!(S(a, 0xD04) & 2)) { if (b < U(a, 0xD00)) func_8010CE78(a, 1); else if (b > U(a, 0xD00)) func_8010CE78(a, 0); } S(a, 0xD00) = b; }
