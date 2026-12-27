/* adapted from similar verified C in func_8010F27C in LEGORacers (matched), with its names changed by decompdecomp */
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
static __inline__ void up(u8 *o) { VE *t; if (F(o, 0xC) < 0.0f) { t = (VE *)P(o, 0x24); t[1].f(o + t[1].d); } }
static __inline__ f32 lo(u8 *o) { up(o); return F(o, 0x10); }
static __inline__ f32 hi(u8 *o) { up(o); return F(o, 0x14); }
static __inline__ u8 *bx(u8 *o) { VP *t = (VP *)P(o, 0xCC); return t[3].f(o + t[3].d); }
static __inline__ s32 g2(u8 *b, u8 *c, u8 *e) { f32 k = lo(b); up(c); return F(e, 0x10) <= k; }
static __inline__ s32 le(f32 a, f32 b) { return a <= b; }
static __inline__ s32 g3(u8 *b, u8 *c) { u8 *e = c; return lo(b) >= (up(c), F(e, 0x10)); }
void func_801018E0(void *a) { u8 *p, *q, *r, *b; f32 min; if (P(a, 0x2C)) { p = P(a, 0x2C); b = bx(P(p, 0x14)); min = lo(b); q = P(P(a, 0x2C), 0x28); while (1) { u8 *n; if (!q) break; n = P(q, 0x28); b = bx(P(q, 0x14)); if (lo(b) < min) { P(p, 0x28) = n; if (n) P(n, 0x18) = p; r = P(p, 0x18); while (1) { if (!r) goto hd; { u8 *c = bx(P(r, 0x14)), *e = c; if (g2(b, c, e)) goto af; } r = P(r, 0x18); } af: P(q, 0x18) = r; P(q, 0x28) = P(r, 0x28); P(P(r, 0x28), 0x18) = q; P(r, 0x28) = q; goto dn; hd: P(q, 0x18) = 0; P(q, 0x28) = P(a, 0x2C); P(P(a, 0x2C), 0x18) = q; P(a, 0x2C) = q; dn:; } else { p = q; min = lo(b); } q = n; } } }
