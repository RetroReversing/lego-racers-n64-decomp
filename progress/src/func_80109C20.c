#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
typedef struct { u8 on; u8 p[0x133]; f32 far; u8 q[8]; s32 x140; u8 r[0xC]; } X; typedef struct { u8 p[0x23C]; u8 v[2][0x70]; u8 w[2][0x24]; u8 q[0x6A8 - 0x364]; void *r[2]; u8 q2[0x2AA0 - 0x6B0]; u8 *c[2]; X x[2]; } T;
void func_80116798(void *); void func_800D24D8(void *); void func_80101D3C(void *); void func_800F500C(void *); void func_8010E468(void *, s32, s32); void func_800FCC78(void *, f32); void func_800FC998(void *, s32); void func_800FC960(void *, void *); void func_800FC8E8(void *, void *, void *); void func_800412E4(void *); void func_800F9F78(void *, s32); void func_80106FA8(void *); void func_801074AC(void *);
static __inline__ void sf(u8 *c, f32 f) { F(c, 4) = f; S(c, 0x2C) |= 2; }
static __inline__ void sx(X *x, f32 f) { x->far = f; }
static __inline__ void so(X *x) { x->on = 1; x->x140 = 0; }
static __inline__ s32 gg(u8 *o) { return S(o, 0xDB0); }
static __inline__ void sg(u8 *o, s32 v) { S(o, 0x39C) = v; }
static __inline__ void zx(X *x) { x->x140 = 0; }
static __inline__ void ox(X *x) { x->on = 1; }
void func_80109C20(T *a) { u32 i; if (P(a, 0x6A8)) sg(P(a, 4), gg(P(a, 0x6A8))); func_80116798(A(a, 0x309C)); func_800D24D8(A(a, 0x27A8)); S(a, 0x3304) = 0; S(a, 0x3300) = 1; i = 0; while (1) { if (!(i < U(P(a, 4), 0x330))) break; func_80101D3C(a->v[i]); func_800F500C(a->w[i]); func_8010E468(a->r[i], S(P(a, 4), 0x39C), S(a, 0x332C)); func_800FCC78(&a->x[i], 1.0f); func_800FC998(&a->x[i], 0); func_800FC960(&a->x[i], A(a, 0x1F8)); func_800FC8E8(&a->x[i], A(a, 0x204), A(a, 0x210)); if (S(a, 0x332C)) { sf(a->c[i], F(P(a, 4), 0x10) - 25.0f); sx(&a->x[i], F(P(a, 4), 0x10) - 25.0f); } else { sf(a->c[i], F(P(a, 4), 0x10)); sx(&a->x[i], F(P(a, 4), 0x10)); } zx(&a->x[i]); ox(&a->x[i]); func_800412E4(A(a, 0x27D0)); i++; } func_800F9F78(A(a, 0x2810), -1); if (S(a, 0x332C)) func_800F9F78(A(a, 0x2950), -1); func_80106FA8(a); func_801074AC(a); }
