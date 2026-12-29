#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
void *func_800E8830(void *a) { W(a,4) = 0; W(a,0) = 0; return a; }
