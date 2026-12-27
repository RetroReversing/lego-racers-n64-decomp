#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_80055054(void *, s32, void *);
extern u8 D_800CDE54[];
void func_80112B10(void *a) { func_80055054(A(a, 0x23C), 0, D_800CDE54); }
