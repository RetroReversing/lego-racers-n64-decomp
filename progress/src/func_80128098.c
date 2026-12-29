typedef struct { s32 x, y, z; } V3;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
void func_80128098(u8 *a, s32 b) { F(s32, a, 0x5C) = b; F(s32, a, 0x60) = b; }
