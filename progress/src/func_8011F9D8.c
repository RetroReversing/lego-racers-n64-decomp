typedef struct { s32 x, y, z; } V3;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V;
void func_8011F9D8(u8 *a, V *o) { o->x = 0; o->y = 0; o->z = F(f32, a, 0x164); }
