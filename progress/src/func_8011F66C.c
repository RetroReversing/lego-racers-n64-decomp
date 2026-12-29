typedef struct { s32 x, y, z; } V3;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
s32 func_8011F66C(u8 *a) { return F(s32, a, 0x5E8) != 0; }
