#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s32 x, y, z; } V3;
void *func_80041F74(void *, void *, s32, s32, s32); void func_80041634(void *, V3 *);
extern u8 D_800CDE70[];
static __inline__ void at(u8 *o, u8 *x) { VE *t; if (x) { t = (VE *)P(o, 0x24); t[0x12].f(o + t[0x12].d, x + 0x168); } }
static __inline__ void sp(u8 *q, V3 *v) { if (q) func_80041634(q, v); }
void func_8011312C(void *a) { V3 v; if (!P(a, 0x288) && !P(a, 0x254) && !P(a, 0x250)) { P(a, 0x288) = func_80041F74(P(a, 0x294), D_800CDE70, 0, 0, 0); if (P(a, 0x288)) { v = *(V3 *)(P(a, 0x1F4) + 0x2F8); { u8 *q = P(P(a, 0x288), 0); at(P(a, 0x44), q); } sp(P(P(a, 0x288), 0), &v); } } }
