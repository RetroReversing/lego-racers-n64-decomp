#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define H(p,o) (*(u16 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { u8 p[0x58]; s32 on; u8 q[0x14]; } V; typedef struct { s32 on; u8 q[0x13C]; } W; typedef struct { u8 p0[0x23C]; V v[2]; u8 w[2][0x24]; u8 p1[0x294C - 0x364]; W z[2]; } T;
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
static __inline__ void v5(u8 *o, s32 vo) { VE *t = (VE *)P(o, vo); t[5].f(o + t[5].d); }
static __inline__ void v4(u8 *o, s32 vo) { VE *t = (VE *)P(o, vo); t[4].f(o + t[4].d); }
void func_800F5DB8(void *, s32); void func_80109C20(void *); void func_80116678(void *); void func_801097BC(void *, s32); void func_800F5048(void *);
static __inline__ void zn(W *p, s32 v) { p->on = v; }
static __inline__ void vn(V *p, s32 v) { p->on = v; }
void func_801099F0(void *a) { s32 k = S(a, 0x307C); u32 i; { u32 i = 0; while (1) { if (!(i < 2)) break; zn(&((T *)a)->z[i], 1); i++; } } if (P(a, 0x18)) S(P(a, 0x18), 0x44) = 1;
switch (S(a, 0x3098)) { case 1: if (k == 1) S(a, 0x3338) = 1; else if (k == 2) S(a, 0x3338) = 2; break; case 2: if (!k) { if (P(a, 0x333C)) func_800F5DB8(P(a, 0x333C), 0); func_80109C20(a); } else S(a, 0x330C) = 0; break;
case 3: if (k) S(a, 0x3338) = 0; else { if (S(a, 0x3338) == 1) { if (P(a, 0x18)) { if (!(H(P(a, 4), 0x22) & 0x40)) { S(a, 0x330C) = 0; H(P(a, 4), 0x22) |= 0x20; S(a, 0x3338) = 0; break; } func_80116678(P(a, 0x18)); } func_80109C20(a); } else if (S(a, 0x3338) == 2) { S(a, 0x330C) = 0; H(P(a, 4), 0x22) |= 8; } S(a, 0x3338) = 0; } break; }
if (S(a, 0x3338)) { S(a, 0x3098) = 3; func_801097BC(a, 0); } else if (S(a, 0x330C)) { S(a, 0x3098) = 0; i = 0; while (1) { if (!(i < U(P(a, 4), 0x330))) break; vn(&((T *)a)->v[i], 1); func_800F5048(A(a, 0x31C + i * 0x24)); i++; } v5(P(a, 0xC), 0x14); if (P(a, 0x32F8)) v5(P(a, 0x32F8), 0); } }
