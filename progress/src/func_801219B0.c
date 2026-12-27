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
static __inline__ void sett(u8 *o, f32 t) { F(o,0xC) = -1.0f; F(o,0x58) = t; } void func_801219B0(u8 *a, u8 *b) { u8 *o; if (S(a,4) == 6) return; if (S(a,4) == 4) { sett(P(a,0x34), (f32)S(a,8) / 1000.0f); sett(P(a,0x38), F(P(a,0x34),0x58)); } o = P(a,0x34); VC(o,0x24,8), b); o = P(a,0x38); VC(o,0x24,8), b); }
