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
void func_80122B34(), setBoxCenterThunk(); void func_80122A58(u8 *a, V3 p) { V3 v; v.x = p.x; v.y = p.y; v.z = p.z; func_80122B34(a, &v); setBoxCenterThunk(a + 8, &v); S(a,0x3C) = 2; S(a,0x4C) = 0; UB(a,0x64) |= 1; }
