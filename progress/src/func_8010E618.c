#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
void func_8010E618(void *a) { W(a,0xD04) |= 0x800000; }
