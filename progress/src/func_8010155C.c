#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
s32 func_8010155C(u8 *a, u8 *b) { 
if (W(b,4) == 1) { W(b,0x28) = W(a,8); W(a,8) = (s32)b; W(b,0x18) = 0; return 1; } else return 0; 
 }
