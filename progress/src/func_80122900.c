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
void func_80122EB0(), func_80122AC8(), func_80122F9C(), setBoxCenterThunk(); void func_80122900(u8 *a, s32 dt) { if (S(a,0x3C) == 4) return; func_80122EB0(a, dt); if (UB(a,0x64) & 1) { S(a,0x60) += dt; if ((u32)S(a,0x60) > 10000) func_80122AC8(a); } switch (S(a,0x3C)) { case 3: if ((u32)S(a,0x4C) > 250) { if (UB(a,0x64) & 2) { UB(a,0x64) &= ~2; setBoxCenterThunk(a + 8, a + 0x54); S(a,0x3C) = 2; } else S(a,0x3C) = 1; S(a,0x4C) = 0; func_80122F9C(a, 0); } break; case 2: if ((u32)S(a,0x4C) > 500) { S(a,0x3C) = 0; S(a,0x4C) = 0; func_80122F9C(a, 1); } break; } }
