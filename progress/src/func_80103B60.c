#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void *freeMemBlock();
void func_80103B60(u8 *a, f32 *b) { b[0] = F(f32,a,0x34); b[1] = F(f32,a,0x38); b[2] = F(f32,a,0x3C) + F(f32,a,0x40) * (F(s32,a,0x50) * 0.001f); }
