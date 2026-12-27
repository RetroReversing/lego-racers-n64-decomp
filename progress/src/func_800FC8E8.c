#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
typedef struct { s32 a[9]; } M; typedef struct { M a, b, c; } T;
void func_800FBDC0();
void func_800FC8E8(u8 *a, void *b, void *c) { func_800FBDC0(b, c, a + 0x48); F(M,a,0x88) = F(M,a,0x48); }
