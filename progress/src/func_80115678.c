#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
void func_80112D40(void *);
static __inline__ s32 is2(u8 *p) { return S(p, 0xD08) == 2; }
void func_80115678(void *a) { S(a, 0) |= 0x100; if (!is2(P(a, 0x1F0))) func_80112D40(a); }
