typedef struct { s32 x, y, z; } V3;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
void func_80123044(u8 *a) { if (F(s32, a, 0x3C) != 4) { F(s32, a, 0x3C) = 4; F(s32, a, 0x4C) = 0; } }
