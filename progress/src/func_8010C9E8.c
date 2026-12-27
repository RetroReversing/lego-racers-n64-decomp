#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
s32 func_801014F8(void *, void *, void *); void func_8011DFD8(void *, f32, f32, f32); void func_800FE270(void *, s32); void func_800FE2E0(void *, s32);
typedef struct { s32 a, b, c, d, e; } M;
void func_8010C9E8(void *a, s32 b) { M m; if (!(S(a, 0xD04) & 0x100)) { m.a = 1; m.b = 0; m.c = 1; m.d = 0; m.e = 750; if (func_801014F8(P(a, 0xC) + 0xF0, a, &m)) { u8 *p = A(a, 0x3FC); func_8011DFD8(p, 2.5f, 0.9f, 3.14159274f); if (!(S(p, 0x6AC) & 0x20)) { func_800FE270(p, b); S(a, 0xD68) = 1; } else if (!(S(p, 0x6AC) & 0x40)) { func_800FE2E0(p, b); S(a, 0xD68) = 2; } S(a, 0xD04) |= 0x100; } } }
