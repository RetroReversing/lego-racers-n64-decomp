#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
static __inline__ void rot(u8 *s, u8 *d) { F(d, 0x28) = F(s, 0x28); F(d, 0x2C) = F(s, 0x2C); F(d, 0x30) = F(s, 0x30); F(d, 0x34) = F(s, 0x34); F(d, 0x38) = F(s, 0x38); F(d, 0x3C) = F(s, 0x3C); F(d, 0x40) = F(s, 0x40); F(d, 0x44) = F(s, 0x44); F(d, 0x48) = F(s, 0x48); }
static __inline__ void cpa(u8 *s, u8 *d) { F(d, 0x28) = F(s, 0x28); F(d, 0x2C) = F(s, 0x2C); F(d, 0x30) = F(s, 0x30); F(d, 0x34) = F(s, 0x34); F(d, 0x38) = F(s, 0x38); F(d, 0x3C) = F(s, 0x3C); F(d, 0x40) = F(s, 0x40); F(d, 0x44) = F(s, 0x44); F(d, 0x48) = F(s, 0x48);  *(I3 *)(d + 0x4C) = *(I3 *)(s + 0x4C); F(d, 0xC) = -1.0f; }
static __inline__ void vf(u8 *o, void *p, V3 *v) { VE *t = (VE *)P(o, 0x24); t[0xC].f(o + t[0xC].d, p, v); }
#define gp3(o, v) ((VE *)P(o, 0x24))[3].f(o + ((VE *)P(o, 0x24))[3].d, v)
void func_80113A24(void *a) { V3 v; cpa(P(a, 0x44), P(a, 0x3C)); { u8 *o = P(a, 0x3C); VE *t = (VE *)P(o, 0x24); t[0xC].f(o + t[0xC].d, A(a, 0x4C), &v); } gp3(P(a, 0x48), &v); rot(P(a, 0x3C), P(a, 0x48)); if (P(a, 0x40)) cpa(P(a, 0x44), P(a, 0x40)); }
