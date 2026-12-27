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
s32 func_8011968C(s32 *a, u32 i, s32 *o) { if (i < 0x3E8) { *o = a[1]; return i; } if (i < 0x44C) { *o = a[2]; return i - 0x3E8; } if (i < 0xBB8) { *o = a[3]; return i - 0x44C; } *o = a[4]; return i - 0xBB8; }
