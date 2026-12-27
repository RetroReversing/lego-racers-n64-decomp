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
void func_8011E974(u8 *a) { f32 v = F(a,0x650), q; if (v > 0.0f) { F(a,0x668) = -((1.0f - 40.0f / v) * 0.7853982f); return; } if (v < 0.0f) { q = -(40.0f / v); F(a,0x668) = (1.0f - q) * 0.7853982f; return; } F(a,0x668) = 0.0f; }
