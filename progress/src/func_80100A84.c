#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
extern u8 D_8002FB34; void releaseRacerSlot(); void drawAndClearNode(); void func_80104DD8(); void func_80100AD0();
void func_80100A84(u8 *a) { D_8002FB34 = 0; releaseRacerSlot(a + 0x34C8); drawAndClearNode(a + 4); func_80104DD8(a + 0x98); func_80100AD0(a); W(a,0) = 0; }
