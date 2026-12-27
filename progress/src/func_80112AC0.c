#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_80055054(void *, s32, void *);
void func_80112AC0(void *a) { func_80055054(A(a, 0x230), 0, A(a, 0x74)); }
