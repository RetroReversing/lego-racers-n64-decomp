#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_80112C5C(void *); void func_800FE528(void *);
static __inline__ s32 z(u8 *p) { return S(p, 0x730); }
void finishCarTrackState(void *a) { S(a, 0xD04) &= ~0x10; func_80112C5C(A(a, 0x18)); if (S(a, 0xD08) == 2 && z(A(a, 0x3FC))) func_800FE528(A(a, 0x3FC)); else { u8 *p = A(a, 0x3FC); S(p, 0x6AC) &= ~0x1000; } S(a, 0x18) |= 4; }
