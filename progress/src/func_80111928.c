#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
typedef struct { u8 pad[0xE2C]; } E; typedef struct { u8 pad[0x140]; E *e; u32 n; u32 x148; void *x14c; u8 p2[0x16C-0x150]; void *x16c; } T;
void func_8010CFC8(void *); void *func_8011953C(void *, s32); void func_8007F790(void *, f32);
static __inline__ void rng(u8 *p, f32 x, f32 y) { F(p, 0x2C) = x; F(p, 0x30) = y; }
void func_80111928(T *a) { u32 i; for (i = 0; i < a->n; i++) func_8010CFC8(&a->e[i]); if (a->x16c = func_8011953C(a->x14c, 0x4F)) { rng(a->x16c, 900.0f, 40000.0f); func_8007F790(a->x16c, 0.8f); } }
