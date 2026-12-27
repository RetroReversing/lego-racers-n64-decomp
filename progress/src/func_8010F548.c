#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_8010F678(void *); void func_80130E78(void *, s32); void func_8010EB58(void *, s32); void func_8010134C(void *, s32); void func_800429CC(void *, s32); void func_80043E4C(void *, s32); void func_800449EC(void *, s32); void func_8007ED70(void *);
void func_8010F548(void *a, s32 f) { func_8010F678(a); func_80130E78(A(a, 0x2A0), 2); func_8010EB58(A(a, 0x284), 2); func_8010134C(A(a, 0xF0), 2); func_800429CC(A(a, 0xB4), 2); func_80043E4C(A(a, 0x80), 2); func_800449EC(a, 2); if (f & 1) func_8007ED70(a); }
