#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_8005A2DC(void *);
void func_80115B54(void *a) { S(a, 0x3D4) = 0; if (S(a, 0x3D8) == 0) func_8005A2DC(A(a, 4)); }
