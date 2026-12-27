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
void func_80103928(), releaseRecordBlock(), markCheckpointTarget(); void func_80120650(u8 *a) { u8 *p; func_80103928(a + 0x30); if (S(a,0xDC)) { releaseRecordBlock(S(P(a,0x1C),0x40), S(a,0xDC)); S(a,0xDC) = 0; } if (S(a,0xD8)) { u8 *o = P(a,0xD8); VC(o,0x24,21)); } S(a,0x24) = 0; S(a,0x28) = 0; S(a,0x2C) = 0; S(a,0xE0) = 0; S(a,4) = 1; if (S(a,0x1C)) { s32 q = S(P(a,0x1C),0x44); if (S(a,0xE4)) { markCheckpointTarget(q, S(a,0xE4)); S(a,0xE4) = 0; } } }
