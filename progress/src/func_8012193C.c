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
void func_8012193C(u8 *a, u8 *b) { if (S(a,4) == 6) return; if (S(a,4) == 4) { f32 t = (f32)S(a,8) / 1000.0f; u8 *p = P(a,0x30); F(p,0xC) = -1.0f; F(p,0x58) = t; } VC(b,0x12C,35), S(a,0x30)); }
