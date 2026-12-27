#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
static __inline__ s32 is2(u8 *p) { return S(p, 0xD08) == 2; }
#define VC(o, k) ((VE *)P(o, 0x34))[k].f((o) + ((VE *)P(o, 0x34))[k].d)
void func_8010BD78(void *a) { if (!is2(a)) { S(a, 0xD04) &= ~0x400; if (P(a, 0xD94)) VC(P(a, 0xD94), 3); if (P(a, 0xD94)) VC(P(a, 0xD98), 3); if (P(a, 0xD94)) VC(P(a, 0xD9C), 3); } }
