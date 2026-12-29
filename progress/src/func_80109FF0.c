#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
s32 func_80109FF0(void *a) { return W(a,0x3300) != 0; }
