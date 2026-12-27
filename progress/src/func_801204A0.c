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
void func_80120518(); void func_801204A0(u8 *a, u8 **b, s32 c) { u8 *o; if (S(a,4)) func_80120518(a); S(a,0x1C) = (s32)b; S(a,0x20) = c; o = *(u8**)P(a,0x1C); S(a,0xD8) = VC(o,0,13)); S(a,4) = 1; }
