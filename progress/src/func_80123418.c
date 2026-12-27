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
typedef struct { u8 b[4]; } C4; extern C4 D_80132490, D_80132494, D_80132498; extern char D_800CE7F0[]; s32 findListEntryByName(); void func_80123540(), func_801197E4(); typedef struct { u8 *o; f32 a, b, c; C4 x, y, z; s32 e; } D;
void func_80123418(u8 *a, u8 **b, s32 c, s32 d) { D s; if (S(a,4)) func_80123540(a); S(a,0x1C) = (s32)b; S(a,0x20) = c; S(a,0x270) = 0; S(a,0x274) = 0; S(a,0x294) = d; s.o = *(u8**)P(a,0x1C); s.a = 3.0f; s.b = 0.6f; s.c = 4.0f; s.x = D_80132490; s.y = D_80132494; s.z = D_80132498; s.e = findListEntryByName(S(P(a,0x1C),4), D_800CE7F0); func_801197E4(a + 0x30, &s); S(a,4) = 1; S(a,0x278) = VC(s.o,0,13)); }
