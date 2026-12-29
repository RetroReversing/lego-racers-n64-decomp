typedef struct { s32 x, y, z; } V3;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
void func_801232F0(u8 *a) { F(s32, a, 0x50) |= 1; }
