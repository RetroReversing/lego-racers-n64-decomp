#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
s32 func_8010E608(void *a) { return W(a,0xD04) & 0x800000; }
