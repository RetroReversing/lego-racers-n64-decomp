#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_80112668(void *); void func_80054BA4(void *, s32); void func_800E6BF4(void *, s32); void func_80059A10(void *, s32); void func_8007ED70(void *);
void func_801125F4(void *a, s32 f) { func_80112668(a); func_80054BA4(A(a, 0x23C), 2); func_80054BA4(A(a, 0x230), 2); func_800E6BF4(A(a, 0x7C), 2); func_80059A10(A(a, 4), 2); if (f & 1) func_8007ED70(a); }
