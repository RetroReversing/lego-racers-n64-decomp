#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3;
void *func_80041F74(void *, void *, s32, s32, s32); void func_80041634(void *, V3 *);
extern u8 D_800CDE78[];
static __inline__ void at(u8 *o, u8 *x) { VE *t; if (x) { t = (VE *)P(o, 0x24); t[0x12].f(o + t[0x12].d, x + 0x168); } }
static __inline__ void sp(u8 *q, V3 *v) { if (q) func_80041634(q, v); }
void func_801131F8(void *a) { V3 v, w; if (!P(a, 0x290)) { P(a, 0x290) = func_80041F74(P(a, 0x294), D_800CDE78, 0, 0, 0); if (P(a, 0x290)) { v = *(V3 *)(P(a, 0x1F4) + 0x2F8); w = *(V3 *)(P(a, 0x1F4) + 0x288); v.x = (v.x + w.x) * 0.5f; v.y = (v.y + w.y) * 0.5f; v.z = (v.z + w.z) * 0.5f + 2.0f; at(P(a, 0x44), P(P(a, 0x290), 0)); sp(P(P(a, 0x290), 0), &v); } } }
