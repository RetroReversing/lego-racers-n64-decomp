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
void func_80119590(), releaseObject(); void func_801245B4(u8 *a) { u8 *o; if (S(a,0x240)) { func_80119590(S(a,0x10), S(a,0x240)); S(a,0x240) = 0; } VC(a,0,8)); if (S(a,0x250)) { o = P(a,0x250); VC(o,0x24,21)); o = **(u8***)(a+0x1C); VC(o,0,26), S(a,0x250)); S(a,0x250) = 0; } releaseObject(a + 0x30); S(a,4) = 0; S(a,0x24C) = 0; S(a,0x244) = 0; }
