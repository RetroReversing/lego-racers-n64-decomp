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
void func_8011BD74(u8*, f32, s32); void func_8011EF80(); void func_8011E834(u8 *a) { S(a,0x6AC) |= 8; func_8011BD74(a, -0.003f, 0x96); S(a,0x65C) = 0; S(a,0x66C) = 0; S(a,0x668) = 0; func_8011EF80(a); }
