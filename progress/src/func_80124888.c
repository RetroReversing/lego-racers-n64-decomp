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
void func_80124888(u8 *a, u8 *b, u8 *c) { S(a,4) = 2; S(a,8) = 0x1F4; P(a,0x24) = b; S(a,0x28) = 0; if (b) P(a,0x244) = b + 0xE00; else P(a,0x244) = P(c,0x18); S(a,0x234) = 0; { u8 *o = P(a,0x240); if (o) VC(o,0x34,2), 1); } S(a,0x23C) = 0; }
