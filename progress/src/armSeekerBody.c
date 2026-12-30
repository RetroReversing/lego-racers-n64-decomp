#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_800FE788(void *); void func_800FE568(void *);
void armSeekerBody(void *a) { if (!(S(a, 0xD04) & 8)) { S(a, 0xD04) |= 8; func_800FE788(A(a, 0x3FC)); func_800FE568(A(a, 0x3FC)); } }
