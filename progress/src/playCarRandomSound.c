#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { f32 x, y, z; } V3;
extern s32 D_8002FAB0; extern u16 D_8002F2B0[];
void sendCarEventAt(void *, s32, V3 *, f32, f32, f32, f32);
static __inline__ void gp(u8 *o, V3 *v) { VE *t = (VE *)P(o, 0x24); t[2].f(o + t[2].d, v); }
static __inline__ u16 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0]; }
void playCarRandomSound(void *a) { V3 v; s32 k = 1; gp(P(a, 0x5C), &v); switch (rnd() % 3) { case 1: k = 0x46; break; case 2: k = 0x47; break; } sendCarEventAt(P(a, 4), k, &v, 200.0f, 600.0f, 1.0f, 1.0f); S(a, 0xD6C) = 500; }
