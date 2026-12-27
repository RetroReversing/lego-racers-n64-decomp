#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
void func_8010DDF0(void *a, f32 *b) { S(a, 0xD04) |= 0x8000; F(a, 0xDF0) = b[0]; F(a, 0xDF4) = b[1]; F(a, 0xDF8) = b[2]; }
