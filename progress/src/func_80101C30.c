#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void *func_801026A0();
void *func_80101C30(u8 *a) { func_801026A0(a + 4); W(a,0) = 0; W(a,0x5C) = 0; W(a,0x6C) = 0; W(a,0x60) = 0; W(a,0x64) = 0; W(a,0x68) = 0; return a; }
