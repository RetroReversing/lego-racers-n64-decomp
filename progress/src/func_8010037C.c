#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void *freeMemBlock();
void func_8010037C(u8 *a, s32 b) { W(a,0x70C) = b; F(f32,a,0x718) = 1.0f - (50 - b) * 0.001f; }
