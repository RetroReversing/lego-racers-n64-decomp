#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
extern u8 D_800CD640[]; void func_80102734();
void func_801026E4(u8 *a, s32 b) { W(a,0) = (s32)D_800CD640; func_80102734(a); if (b & 1) freeHeapBlock(a); }
