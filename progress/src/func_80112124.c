#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
static __inline__ void up(u8 *o) { VE *t; if (F(o, 0xC) < 0.0f) { t = (VE *)P(o, 0x24); t[1].f(o + t[1].d); } }
static __inline__ f32 lo(u8 *o) { up(o); return F(o, 0x10); }
static __inline__ f32 hi(u8 *o) { up(o); return F(o, 0x14); }
static __inline__ u8 *bx(u8 *o) { VP *t = (VP *)P(o, 0xCC); return t[3].f(o + t[3].d); }
u8 *func_8010EFE8(void *, void *); void func_80116BF0(void *, void *, void *);
static __inline__ s32 is2(u8 *p) { return S(p, 0xD08) == 2; }
static __inline__ s32 bef(u8 *b, u8 *c) { return lo(b) <= hi(c); }
static __inline__ s32 aft(u8 *b, u8 *c) { return hi(b) < lo(c); }
static __inline__ s32 skip(s32 f, u8 *r) { return ((f & 8) && is2(r)) || ((f & 0x10) && !is2(r)); }
static __inline__ s32 hit(u8 *o, u8 *b) { VS *t = (VS *)P(o, 0x24); return t[7].f(o + t[7].d, b); }
void func_80112124(void *a) { u8 *p = P(a, 0x2C), *q, *r, *b; while (1) { if (!p) break; if (P(p, 0x24)) { r = P(P(p, 0x14), 0xE0); if (r) { b = func_8010EFE8(a, p); q = P(a, 0x48); while (1) { if (!q) break; if (P(q, 0x24)) { u8 *c = P(q, 0x14); if (bef(b, c)) break; } q = P(q, 0x28); }
while (1) { if (!q) break; if (P(q, 0x24)) { u8 *c = P(q, 0x14); if (!skip(S(q, 8), r)) { if (aft(b, c)) break; if (hit(b, c)) { S(a, 0xC) = 4; P(a, 0x1C) = c; P(a, 0x20) = r; func_80116BF0(q, a, A(a, 0xC)); } } } q = P(q, 0x28); } } } p = P(p, 0x28); } }
