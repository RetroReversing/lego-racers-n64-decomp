#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { u8 pad[0x84]; f32 v[3]; } Q;
typedef struct { s32 fl; u8 pad[0x38]; Q *a, *b, *c, *d; u8 pad4c[0x68 - 0x4C]; f32 v[3]; } T;
void func_80113A24(void *); void func_801158D4(void *, s32); void func_800E6C38(void *, s32, s32, s32);
static __inline__ void on(u8 *p) { S(p, 0x5C) |= 2; }
void func_801129FC(T *a, s32 b, s32 c) { u32 i = 0; while (1) { if (!(i < 3)) break; a->v[i] = a->a->v[i]; i++; } func_80113A24(a); func_801158D4(a, b); func_800E6C38(A(a, 0x7C), c, b, 0x10); on(A(a, 0x8C)); }
