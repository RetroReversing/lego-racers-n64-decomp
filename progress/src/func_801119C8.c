#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { u8 pad[0xE2C]; } E; typedef struct { u8 pad[0x140]; E *e; u32 n; } T;
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
static __inline__ void vc(u8 *o, s32 b) { ((VE *)P(o, 0x24))[8].f(o + ((VE *)P(o, 0x24))[8].d, b); }
static __inline__ s32 x1000(u8 *c) { return S(c, 0xD04) & 0x1000; }
static __inline__ s32 x400(u8 *c) { return S(c, 0xD04) & 0x400; }
void func_801119C8(T *a, s32 b, u8 *c) { u32 i = 0; while (1) { s32 k; if (!(i < a->n)) break; k = 0; if (c == (u8 *)&a->e[i] && S(c, 0xDB0) == 3 && !x1000(c) && x400(c)) k = 1; if (!k) vc((u8 *)(i * sizeof(E) + (u32)a->e) + 0x1C, b); i++; } }
