#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void func_80116BA4();
void *func_801014F8(u8 *a, void *b, void *c) { 
u8 *p = F(u8 *,a,4); if (p == 0) return 0; W(a,4) = W(p,0x28); func_80116BA4(p, b, c); F(VE,W(a,0x24),8).f(a + F(VE,W(a,0x24),8).d, p); return p;
 }
