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
void func_80103928(), releaseRecordBlock(), clearStateBlock(); static __inline__ void h1(u8 *o) { VC(o,0xCC,18)); } static __inline__ void h2(u8 *o) { VC(o,0xCC,20)); } void func_80123688(u8 *a) { if (S(a,0xD4) && S(a,0x24)) { h1(P(a,0xD4) + 0x3FC); h2(P(a,0x24) + 0x3FC); } func_80103928(a + 0x30); if (S(a,0x274)) { releaseRecordBlock(S(P(a,0x1C),0x40), S(a,0x274)); S(a,0x274) = 0; } clearStateBlock(a + 0x27C); { u8 *o = P(a,0x278); if (o) { VC(o,0x24,21)); } } S(a,0x24) = 0; S(a,0x28) = 0; S(a,0x2C) = 0; S(a,4) = 1; }
