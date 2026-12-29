typedef struct { s32 x, y, z; } V3;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
void func_80128378(u8 *a, s32 b, s32 c) { F(s32, a, 0x54) = b; F(s32, a, 0x58) = c; }
