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
typedef struct { u8 p[0xE2C]; } R; void func_801105BC(), resetSceneEntries(), sendStateToEntries(), clearSixFlagLists(), tickObjectList(), func_8012D5A0(), resetCounterBlocks(), resetRacersForRace(), resetActiveRecords();
void func_80116798(u8 *a) { u32 i; u8 *o; func_801105BC(S(a,4), S(a,0)); resetSceneEntries(S(a,0x28)); i = 0; while (1) { o = P(a,4); if (i >= (u32)S(o,0x144)) break; sendStateToEntries(S(a,0x28), &((R*)P(o,0x140))[i]); i++; } o = P(a,0x20); VC(o,0x10,4)); o = P(a,0x1C); VC(o,0x10,4)); clearSixFlagLists(S(a,0x24)); tickObjectList(S(a,0xC)); func_8012D5A0(S(a,8)); if (S(a,0x18)) resetCounterBlocks(S(a,0x18)); resetRacersForRace(a); resetActiveRecords(S(a,0x10)); resetActiveRecords(S(a,0x14)); }
