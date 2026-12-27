#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void *initItemB();
void *func_80100D40(u8 *a) { initItemB(a + 0x1C); W(a,0) = 0; W(a,4) = 0; W(a,8) = 0; W(a,0xC) = 0; W(a,0x10) = 0; W(a,0x14) = 0; W(a,0x18) = 0; W(a,0x28) = 0; W(a,0x2C) = 0; return a; }
