#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { u8 p0[4]; u8 x4[0x54]; s32 on; u8 q[0x14]; } V; typedef struct { s32 on; u8 q[0x13C]; } W; typedef struct { u8 p0[0x23C]; V v[2]; u8 w[2][0x24]; u8 p1[0x294C - 0x364]; W z[2]; } T;
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
static __inline__ void v5(u8 *o, s32 vo) { VE *t = (VE *)P(o, vo); t[5].f(o + t[5].d); }
static __inline__ void v4(u8 *o, s32 vo) { VE *t = (VE *)P(o, vo); t[4].f(o + t[4].d); }
void func_80102B98(void *); void func_800F5014(void *); s32 func_800F65C4(void *); void func_800FB4E4(void *, s32, s32, void *, s32, s32, s32);
extern u8 D_80132220[], D_80132228[], D_80132230[]; extern u16 D_80132226, D_80132234, D_80132236, D_80132238, D_8013223A, D_8013223C;
static __inline__ void vs(V *q) { q->on = 0; func_80102B98(A(q, 4)); }
static __inline__ void zn(W *p, s32 v) { p->on = v; }
static __inline__ void vn(V *p, s32 v) { p->on = v; }
static __inline__ void vk(V *p) { func_80102B98(p->x4); }
void func_801097BC(void *a, s32 b) { u32 i = 0; while (1) { if (!(i < U(P(a, 4), 0x330))) break; vn(&((T *)a)->v[i], 0); vk(&((T *)a)->v[i]); func_800F5014(A(a, 0x31C + i * 0x24)); i++; } { u32 i = 0; while (1) { if (!(i < 2)) break; zn(&((T *)a)->z[i], 0); i++; } } if (P(a, 0x18)) S(P(a, 0x18), 0x44) = 0;
switch (S(a, 0x3098)) { case 1: if (P(a, 0x18)) func_800FB4E4(A(a, 0x302C), b, 3, D_80132228, D_80132226, 0xFFFF, 0); else func_800FB4E4(A(a, 0x302C), b, 3, D_80132220, D_80132226, 0xFFFF, 0); break; case 2: if (func_800F65C4(P(a, 0x333C))) func_800FB4E4(A(a, 0x302C), b, 2, D_80132230, D_80132238, D_8013223A, 0); else func_800FB4E4(A(a, 0x302C), b, 2, D_80132230, D_80132234, D_80132236, 0); break; case 3: func_800FB4E4(A(a, 0x302C), b, 2, D_80132230, D_8013223C, 0xFFFF, 1); break; }
if (P(a, 0x32F8)) v4(P(a, 0x32F8), 0); v4(P(a, 0xC), 0x14); }
