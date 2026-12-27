#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void *freeMemBlock();
extern u8 D_80000D88[];
void *func_8000BD40(u8 *a) { W(a,0x10) = (s32)D_80000D88; a[0] = 0; W(a,8) = 0; W(a,4) = 0; F(s16,a,0xC) = 0; return a; }
