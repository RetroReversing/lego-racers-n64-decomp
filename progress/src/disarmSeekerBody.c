#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_8011564C(void *); void func_800FDB1C(void *);
void disarmSeekerBody(void *a) { S(a, 0xD04) &= ~0x40; func_8011564C(A(a, 0x18)); { u8 *p = A(a, 0xC70); S(p, 0x14) &= ~0x101; } func_800FDB1C(A(a, 0x3FC)); }
