#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define H(p,o) (*(u16 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
void func_80065C74(void *, s32);
static __inline__ u16 g(u8 *p) { if (S(p, 0x5C) & 0x20000) return H(p, 0xD8); else return H(p, 0xBC); }
void func_80115CA0(void *a) { if (U(P(P(a, 0x44), 0xA8), 0x30) >= 2) if (g(P(a, 0x44)) != 1) func_80065C74(P(a, 0x44), 1); }
