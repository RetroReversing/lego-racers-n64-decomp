typedef struct { s32 x, y, z; } V3;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
s32 func_801232D0(u8 *a) { return F(s32, a, 0x50) & 1; }
