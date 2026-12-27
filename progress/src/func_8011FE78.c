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
s32 isPartReady(); void func_8011FE78(u8 *a, s32 b) { if (S(a,0x10) == 2) { u8 *o; VC(P(a,0xC),0x24,4), b); if (isPartReady(P(a,0xC))) { o = P(a,0xC); VC(o,0x24,22)); S(a,0x10) = 3; } } }
