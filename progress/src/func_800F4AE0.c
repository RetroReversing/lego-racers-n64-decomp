#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
void *func_800F4AE0(void *a) { W(a,0) = 0; W(a,4) = 0; W(a,8) = 0; W(a,0xC) = 0; W(a,0x10) = 0; W(a,0x14) = 0; W(a,0x18) = 0; W(a,0x1C) = 0; W(a,0x20) = 0; return a; }
