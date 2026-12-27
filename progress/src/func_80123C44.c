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
void func_80119BCC(); void func_80123C44(u8 *a, u8 *b) { switch (S(a,4)) { case 4: VC(b,0x12C,35), S(a,0x270)); func_80119BCC(a + 0x30, b); break; case 3: VC(b,0x12C,35), S(a,0x270)); func_80119BCC(a + 0x30, b); break; case 5: func_80119BCC(a + 0x30, b); if (S(a,0x290) & 2) VC(b,0x12C,45), S(a,0x278)); break; } }
