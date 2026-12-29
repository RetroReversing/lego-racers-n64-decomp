#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
u8 func_8010E5E8(void *a) { return F(u8,a,0xCE0); }
