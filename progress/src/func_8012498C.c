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
extern s32 D_800CE9F4, D_800CE9F8, D_800CE9FC; void func_8012465C(), func_8010D590(), copyObjectBlobTriple(), updateLookAhead(), func_80124724(), func_8012562C(), func_80125200(), updateEffectSpawner();
void func_8012498C(u8 *a, u32 dt) { if (S(a,4) == 6) return; if (dt >= (u32)S(a,8)) { dt -= S(a,8); S(a,8) = 0; VC(a,0,6)); } else S(a,8) -= dt; for (S(a,0x22C) += dt; (u32)S(a,0x22C) > 50; S(a,0x22C) -= 50) func_8012465C(a); if (S(a,0x28)) { S(a,0x248) += dt; if ((u32)S(a,0x248) > 1000) { func_8010D590(S(a,0x28)); S(a,0x28) = 0; S(a,0x248) = 0; copyObjectBlobTriple(a + 0x30, &D_800CE9F4, &D_800CE9F8, &D_800CE9FC); } } updateLookAhead(a); func_80124724(a); func_8012562C(a); func_80125200(a); updateEffectSpawner(a, dt); }
