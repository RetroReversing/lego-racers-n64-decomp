#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void updateSlotSelection(); void runRaceSession(); void releaseRacerSlot();
void func_80100A24(u8 *a) { if (W(W(a,0),0x28) == 0) { updateSlotSelection(a + 4); } else { runRaceSession(a + 0x98); releaseRacerSlot(a + 0x34C8); } F(u16,W(a,0),0x22) &= ~0x80; }
