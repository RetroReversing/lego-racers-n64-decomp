#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define H(p,o) (*(u16 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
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
static __inline__ s32 wd(u8 *p) { return H(P(p, 0x10), 0x26); }
static __inline__ s32 hg(u8 *p) { return H(P(p, 0x10), 0x28); }
static __inline__ s32 ww(u8 *a) { return S(P(a, 4), 0x12B4); }
static __inline__ s32 wh(u8 *a) { return S(P(a, 4), 0x12B8); }
static __inline__ s32 gw(u8 *g) { return H(g, 0x26); }
static __inline__ s32 gh(u8 *g) { return H(g, 0x28); }
static __inline__ s32 vw(u8 *w) { return S(w, 0x12B4); }
static __inline__ s32 vh(u8 *w) { return S(w, 0x12B8); }
static __inline__ s32 is(u8 *p, s32 x, s32 y) { u8 *g = P(p, 0x10); return H(g, 0x26) == x && H(g, 0x28) == y; }
void func_80109E10(void *a) { u8 *p; { u8 *o = P(a, 0x14); VW(o, 0x12C)[0x3D].f(o + VW(o, 0x12C)[0x3D].d); } p = P(P(a, 8), 0x70); func_8006B8F0(P(p, 0x10), 0); do { { s32 k = H(P(p, 0x10), 0x26) == S(P(a, 4), 0x12B4) && H(P(p, 0x10), 0x28) == S(P(a, 4), 0x12B8); if (!k) { VW(p, 0x14)[8].f(p + VW(p, 0x14)[8].d); VW(p, 0x14)[9].f(p + VW(p, 0x14)[9].d, S(P(a, 4), 0x12B4), S(P(a, 4), 0x12B8), 16, fmt(P(a, 8))); } } } while (0);}
