typedef struct { s32 x, y, z; } V3;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
void func_8011F69C(u8 *a, f32 b) { F(f32, a, 0x664) = b; }
