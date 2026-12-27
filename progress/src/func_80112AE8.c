#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_80055054(void *, s32, void *);
extern u8 D_800CDE5C[];
void func_80112AE8(void *a) { func_80055054(A(a, 0x23C), 0, D_800CDE5C); }
