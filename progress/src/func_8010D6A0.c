#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { f32 x, y, z; } V3;
void sendCarEventAt(void *, s32, V3 *, f32, f32, f32, f32); void func_800F36A0(void *); void func_80112E68(void *);
#define gp(o, v) ((VE *)P(o, 0x24))[2].f(o + ((VE *)P(o, 0x24))[2].d, v)
void func_8010D6A0(void *a) { V3 v; u8 *p; if (S(a, 0xD04) & 0x80) { p = A(a, 0xC70); if (S(p, 0x14) & 4) func_800F36A0(p); if (!(S(a, 0xAA8) & 8)) { if (S(p, 0x14) & 8) { gp(P(a, 0x5C), &v); sendCarEventAt(P(a, 4), 0x41, &v, 30.0f, 300.0f, 1.0f, 1.0f); } if (!(S(p, 0x14) & 1)) func_80112E68(A(a, 0x18)); } S(a, 0xD04) &= ~0x80; } }
