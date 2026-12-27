#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void *freeMemBlock();
typedef struct { s32 x, y, z; } V3;
void func_800FC960(u8 *a, V3 *b) { F(V3,a,0xAC) = *b; F(V3,a,0x6C) = F(V3,a,0xAC); }
