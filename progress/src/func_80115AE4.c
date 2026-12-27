#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { s32 v[8]; } V8;
void func_8005A260(void *, void *);
void func_80115AE4(void *a, V8 *b) { *(V8 *)A(a, 0x3B4) = *b; S(a, 0x3D4) = 1; if (S(a, 0x3D8) == 0) func_8005A260(A(a, 4), A(a, 0x3B4)); }
