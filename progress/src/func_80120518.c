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
void func_80120518(u8 *a) { VC(a,0,8)); if (S(a,0x1C) && S(a,0xD8)) { VC(**(u8***)(a+0x1C),0,26), S(a,0xD8)); S(a,0xD8) = 0; S(a,0x1C) = 0; } S(a,4) = 0; }
