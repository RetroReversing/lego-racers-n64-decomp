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
f32 func_8011EB54(u8*); s32 func_8011BE9C(u8 *a, f32 k) { f32 v, t; s32 r; v = F(a,0x61C) * F(a,0x61C) * F(a,0xC4); v /= k; t = func_8011EB54(a); t *= F(a,0x160) * F(a,0x164); r = 0; if (!(v < 0.0f)) { if (!(t < v)) r = 1; } else { if (!(v < -t)) r = 1; } return r; }
