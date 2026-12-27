#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s32 x, y, z; } V3;
void *func_80041F74(void *, void *, s32, s32, s32); void func_80041634(void *, V3 *);
extern u8 D_800CDE68[];
static __inline__ void at(u8 *o, u8 *x) { VE *t; if (x) { t = (VE *)P(o, 0x24); t[0x12].f(o + t[0x12].d, x + 0x168); } }
static __inline__ void sp(u8 *q, V3 *v) { if (q) func_80041634(q, v); }
void func_80112D40(void *a) { V3 v; u32 i; if (!(S(P(a, 0x1F0), 0xD04) & 8)) { i = 0; while (1) { if (!(i < 4)) break; if (S(P(a, 0x1F4), 0x6AC) & 2) B(a, 0x20C + i) = 1; else if (i >= 2) B(a, 0x20C + i) = 1; else B(a, 0x20C + i) &= ~3; i++; } if (!P(a, 0x28C)) { P(a, 0x28C) = func_80041F74(P(a, 0x294), D_800CDE68, 0, 0, 0); if (P(a, 0x28C)) { v = *(V3 *)(P(a, 0x1F4) + 0x2F8); at(P(a, 0x44), P(P(a, 0x28C), 0)); sp(P(P(a, 0x28C), 0), &v); } } S(a, 0) |= 8; } }
