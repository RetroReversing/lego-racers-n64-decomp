#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
void func_8010EFF8(void *, void *, void *, void *);
static __inline__ u8 *bx(u8 *o) { VP *t = (VP *)P(o, 0xCC); return t[3].f(o + t[3].d); }
static __inline__ void up(u8 *o) { VE *t; if (F(o, 0xC) < 0.0f) { t = (VE *)P(o, 0x24); t[1].f(o + t[1].d); } }
static __inline__ f32 hi(u8 *o) { up(o); return F(o, 0x14); }
static __inline__ f32 lo(u8 *o) { up(o); return F(o, 0x10); }
static __inline__ s32 sep(u8 *a, u8 *b) { return hi(a) < lo(b); }
static __inline__ s32 hit(u8 *o, u8 *b) { VS *t = (VS *)P(o, 0x24); return t[7].f(o + t[7].d, b); }
void func_8010F0A0(void *a) { u8 *p = P(a, 0x2C), *q; while (1) { if (!p) break; if (P(p, 0x24)) { u8 *b = bx(P(p, 0x14)); q = P(p, 0x28); while (1) { u8 *c; if (!q) break; c = bx(P(q, 0x14)); if (sep(b, c)) break; if (P(q, 0x24) && hit(b, c)) { S(a, 0xC) = 2; P(a, 0x1C) = P(p, 0x14); P(a, 0x20) = P(q, 0x14); func_8010EFF8(a, p, a, A(a, 0xC)); if (!(S(p, 8) & 4)) { S(a, 0xC) = 2; P(a, 0x1C) = P(q, 0x14); P(a, 0x20) = P(p, 0x14); func_8010EFF8(a, q, a, A(a, 0xC)); } } q = P(q, 0x28); } } p = P(p, 0x28); } }
