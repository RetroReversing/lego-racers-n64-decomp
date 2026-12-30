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
void func_80119590(); void resetActorContact(u8 *a) { s32 t; S(a,0x6AC) &= ~0x200; F(a,0x6B4) = -1.0f; F(a,0x6B8) = 3.1415927f; S(a,0x6AC) &= ~1; if (S(a,0x6D4)) { func_80119590(S(a,0x15C), S(a,0x6D4)); S(a,0x6D4) = 0; } }
