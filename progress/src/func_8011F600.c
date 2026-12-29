typedef struct { s32 x, y, z; } V3;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
void func_8011F600(u8 *a, V3 *o) { *o = F(V3, a, 0x35C); }
