#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void *freeMemBlock();
void initSegmentNodeBase(); void func_80103C90(); void initRangeObjectGroup();
void *func_80100890(u8 *a) { initSegmentNodeBase(a + 4); func_80103C90(a + 0x98); initRangeObjectGroup(a + 0x34C8); W(a,0) = 0; return a; }
