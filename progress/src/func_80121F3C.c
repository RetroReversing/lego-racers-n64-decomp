#define S(p,o) (*(s32*)((u8*)(p)+(o)))
#define F(p,o) (*(f32*)((u8*)(p)+(o)))
#define P(p,o) (*(u8**)((u8*)(p)+(o)))
#define UB(p,o) (*(u8*)((u8*)(p)+(o)))
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
typedef struct { s16 d; s16 i; void (*f)(); } VV;
#define VT(o,vo) ((VE*)S(o,vo))
#define VC(o,vo,k) VT(o,vo)[k].f((u8*)(o) + VT(o,vo)[k].d
typedef struct { s32 x, y, z; } I3;
typedef struct { f32 x, y, z; } V3;
typedef struct { u8 p[0x78]; s32 a[3]; s32 b[3]; } Q; void initViewState(), insertTopThreeEntry(); void func_80121F3C(u8 *a, s32 b, s32 c, s32 d, s32 e, Q *q) { u32 i; S(a,0x18) = b; S(a,0x20) = c; S(a,0x164) = d; S(a,0x168) = e; initViewState(a + 0x2C, q->a[0], q->b[0]); i = 1; while (1) { if (i >= 3) break; if (q->a[i]) insertTopThreeEntry(a + 0x2C, q->a[i], q->b[i]); i++; } S(a,4) = 1; }
