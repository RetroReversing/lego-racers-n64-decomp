#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
extern u8 D_800CA878[];
void *func_800D2170(void *a) { W(a,8) = (s32)D_800CA878; W(a,0) = 0; W(a,4) = 0; return a; }
