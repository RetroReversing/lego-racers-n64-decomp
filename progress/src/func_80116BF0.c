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
void func_80116BF0(u8 *a, s32 b, u8 *c) { if (S(a,0x24)) { S(c,0xC) = ++S(a,0x20); if (S(a,8) & 2) { if ((u32)S(a,0x20) < (u32)S(a,0x10)) return; S(a,0x20) = 0; } S(c,8) = ++S(a,0x1C); S(c,4) = S(a,8); VC(P(a,0),0,1), c); if (!(S(a,8) & 1)) { if ((u32)S(a,0x1C) >= (u32)S(a,0xC)) S(a,0x24) = 0; } } }
