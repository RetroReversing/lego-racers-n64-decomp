#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_800550F4(void *, s32, s32);
void func_80112A9C(void *a, s32 b) { func_800550F4(A(a, 0x230), 0, b); }
