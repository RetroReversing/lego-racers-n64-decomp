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
void setBoxCenterThunk(); void func_80122AC8(u8 *a) { S(a,0x60) = 0; UB(a,0x64) &= ~1; if (S(a,0x3C) == 0) { S(a,0x3C) = 3; S(a,0x4C) = 0; UB(a,0x64) |= 2; } else { setBoxCenterThunk(a + 8, a + 0x54); S(a,0x3C) = 2; S(a,0x4C) = 0; } }
