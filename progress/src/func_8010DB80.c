#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { f32 x, y, z; } V3;
void sendCarEventAt(void *, s32, V3 *, f32, f32, f32, f32); void func_800DB5D0(void *, s32, s32, V3 *);
static __inline__ void gp(u8 *o, V3 *v) { VE *t = (VE *)P(o, 0x24); t[2].f(o + t[2].d, v); }
void func_8010DB80(void *a) { V3 v; gp(P(a, 0x5C), &v); sendCarEventAt(P(a, 4), B(a, 0xD1B), &v, 30.0f, 300.0f, 1.0f, 1.0f); func_800DB5D0(P(a, 0xADC), 999, 999, &v); }
