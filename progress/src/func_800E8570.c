#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void *freeMemBlock();
extern u8 D_800CB9C0[]; void *initGolObjectBase();
void *func_800E8570(u8 *a) { initGolObjectBase(a); W(a,0x12C) = (s32)D_800CB9C0; W(a,0x130) = 0; W(a,0x134) = 0; return a; }
