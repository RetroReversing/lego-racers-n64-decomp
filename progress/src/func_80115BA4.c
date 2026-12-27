#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_8005A2DC(void *); void func_8005A260(void *, void *);
void func_80115BA4(void *a) { S(a, 0x3D8) = 0; S(a, 0x3DC) = 0; if (S(a, 0x3D4)) func_8005A260(A(a, 4), A(a, 0x3B4)); else func_8005A2DC(A(a, 4)); }
