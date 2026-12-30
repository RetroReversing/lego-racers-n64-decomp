#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_80059A60(void *, s32); void func_80059B38(void *, void *);
void bindSkidWheelPaths(void *a) { func_80059A60(A(a, 4), 4); if (P(a, 0x3C) && !(S(a, 0) & 0x800)) func_80059B38(A(a, 4), P(a, 0x3C)); if (P(a, 0x40) && !(S(a, 0) & 0x800)) func_80059B38(A(a, 4), P(a, 0x40)); if (P(a, 0x44) && !(S(a, 0) & 0x400)) func_80059B38(A(a, 4), P(a, 0x44)); if (P(a, 0x48) && !(S(a, 0) & 0x1000)) func_80059B38(A(a, 4), P(a, 0x48)); }
