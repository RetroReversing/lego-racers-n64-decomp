#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define H(p,o) (*(u16 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VV;
#define VT(o, vo) ((VE *)P(o, vo))
#define VW(o, vo) ((VV *)P(o, vo))
void func_8006B8F0(void *, s32);
static __inline__ s32 same(u8 *p, u32 w, u32 h) { return H(p, 0x26) == w && H(p, 0x28) == h; }
static __inline__ s32 fmt(u8 *o) { VE *t = VT(o, 0x9C); return t[0xF].f(o + t[0xF].d, S(o, 0)); }
void func_80109EEC(void *a) { u8 *p, *q, *g; q = P(P(a, 8), 0x70); g = P(q, 0x10); p = q; q = 0; if (!same(g, 320, 240)) { u8 *o = P(a, 0x14); VW(o, 0x12C)[0x3D].f(o + VW(o, 0x12C)[0x3D].d); func_8006B8F0(P(p, 0x10), 0); VW(p, 0x14)[8].f(p + VW(p, 0x14)[8].d); VW(p, 0x14)[9].f(p + VW(p, 0x14)[9].d, 320, 240, 16, fmt(P(a, 8))); } }
