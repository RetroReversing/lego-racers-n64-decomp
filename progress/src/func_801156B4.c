#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
void func_80112E68(void *);
void func_801156B4(void *a) { S(a, 0) &= ~0x100; func_80112E68(a); }
