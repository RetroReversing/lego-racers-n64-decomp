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
typedef struct { s16 d; s16 i; void (*f)(void*, s32, s32, f32, f32, f32, f32); } VF; s32 func_8011968C();
void sendCarEventAt(s32 *a, s32 b, s32 c, f32 d, f32 e, f32 f, f32 g) { if (a[0]) { u8 *o = 0; s32 r = func_8011968C(a, b, &o); VF *v = (VF*)S(o,0); v[8].f(o + v[8].d, r, c, d, e, f, g); } }
