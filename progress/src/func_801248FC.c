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
extern s32 D_800CE9F4, D_800CE9F8, D_800CE9FC; void func_8010D590(), releaseEffectSlot(), copyObjectBlobTriple(); void func_801248FC(u8 *a) { if (S(a,0x28)) func_8010D590(S(a,0x28)); if (S(a,0x1C) && S(a,0x24C)) { releaseEffectSlot(S(P(a,0x1C),0x40), S(a,0x24C)); S(a,0x24C) = 0; } copyObjectBlobTriple(a + 0x30, &D_800CE9F4, &D_800CE9F8, &D_800CE9FC); S(a,0x244) = 0; S(a,0x24) = 0; S(a,0x28) = 0; S(a,4) = 1; }
