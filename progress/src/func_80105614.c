#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void func_80105614(u8 *a) { if (W(a,0x10) && W(a,0x2F60)) { u8 *p = F(u8 *,a,0x10); F(VE,W(p,0),0xD8).f(p + F(VE,W(p,0),0xD8).d, W(a,0x2F60)); W(a,0x2F60) = 0; } }
