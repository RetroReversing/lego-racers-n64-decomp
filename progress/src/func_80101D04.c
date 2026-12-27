#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void *freeMemBlock();
void func_80102788(); void func_80101D3C();
void func_80101D04(u8 *a, s32 b, s32 c) { W(a,0) = b; func_80102788(a + 4, a, c); func_80101D3C(a); }
