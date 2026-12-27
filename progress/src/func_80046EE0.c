#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void *freeMemBlock();
extern u8 D_8003C3C0[]; void *initStateWords();
void *func_80046EE0(u8 *a) { initStateWords(a); W(a,0x14) = (s32)D_8003C3C0; W(a,0x18) = 0; W(a,0x1C) = 0; return a; }
