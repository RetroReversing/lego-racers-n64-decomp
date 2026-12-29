#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
void func_8010E6E8(void *a, s32 v) { W(a,0xCE4) = v; }
