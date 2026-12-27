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
void updateSubobjectIfFlagged(); void func_80124D4C(u8 *a, u8 *b) { if (S(a,0x28)) { u8 *o = P(a,0x250); VC(o,0x24,3), a + 0x1CC); VC(b,0x12C,45), S(a,0x250)); } updateSubobjectIfFlagged(a + 0x30, b); }
