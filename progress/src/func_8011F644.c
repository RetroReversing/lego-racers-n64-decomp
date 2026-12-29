typedef struct { s32 x, y, z; } V3;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
void func_8011F644(u8 *a) { F(s32, a, 0x6AC) &= ~0x1000; }
