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
void func_80116CE4(), func_80116DE8(); void func_80116D44(u8 *a, s32 b, f32 m) { if (S(a,0)) func_80116CE4(a); S(a,0) = b; S(a,4) = 0; S(a,8) = 0; S(a,0xC) = 0; F(a,0xC4) = m; F(a,0xC8) = 1.0f / m; VC(a,0xCC,1)); func_80116DE8(a); }
