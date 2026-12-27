#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { u8 a, b; } RB; extern s32 D_8002FAB0; extern RB D_8002F2B0[];
void func_8012C824(void *, void *, s32);
static __inline__ u8 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0].b; }
static __inline__ void st(u8 *p, s32 k) { S(p, 0x6D8) = k; }
static __inline__ void c(u8 *p) { S(p, 0x734) = 0; }
void func_8010CFC8(void *a) { S(a, 0xD04) &= ~2; st(A(a, 0x3FC), 1); if (P(a, 0xE24)) c(A(a, 0x3FC)); S(a, 0xD0C) = 0; if (S(a, 0xD08) == 2) if (rnd() < B(a, 0xD16)) func_8012C824(P(a, 8), a, 0); }
