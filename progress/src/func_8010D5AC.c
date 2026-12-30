#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { f32 x, y, z; } V3;
void sendCarEventAt(void *, s32, V3 *, f32, f32, f32, f32); void func_800F3614(void *, s32); void func_80112D40(void *); void func_8011312C(void *);
#define gp(o, v) ((VE *)P(o, 0x24))[2].f(o + ((VE *)P(o, 0x24))[2].d, v)
static __inline__ s32 on(u8 *a, s32 b) { return (S(a, 0xD04) & 0x80) && b == S(a, 0xCA0); }
void func_8010D5AC(void *a, s32 b) { V3 v; if (!on(a, b)) { u8 *p = A(a, 0xC70); func_800F3614(p, b); if (S(p, 0x14) & 4) { S(a, 0xD04) |= 0x80; if (S(a, 0xD08) == 0 && !(S(a, 0xAA8) & 8)) { u8 *m = A(a, 0x18); func_8011312C(m); if (!(S(a, 0x18) & 8)) func_80112D40(m); gp(P(m, 0x44), &v); sendCarEventAt(P(a, 4), 0x39, &v, 30.0f, 300.0f, 1.0f, 1.0f); } } } }
