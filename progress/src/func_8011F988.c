typedef struct { s32 x, y, z; } V3;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
f32 func_8011F988(u8 *a) { return F(f32, a, 0x64c); }
