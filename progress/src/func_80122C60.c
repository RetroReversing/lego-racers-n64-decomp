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
void func_80122C60(u8 *a) { S(a,0x34) = 0; S(a,0x38) = 0; S(a,4) = 0; S(a,0x44) = 0; S(a,0x4C) = 0; S(a,0x3C) = 4; S(a,0x40) = 1; S(a,0x48) = 0xBB8; S(a,0x50) = 0; F(a,0x30) = 1.0f; }
