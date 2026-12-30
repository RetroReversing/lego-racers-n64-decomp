#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { s32 x0; void *x4; u8 p[0xD30]; s32 xd38; s32 xd3c; } T; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { f32 x, y, z; } V3;
extern s32 D_8002FAB0; extern u16 D_8002F2B0[];
void sendCarEventAt(void *, s32, V3 *, f32, f32, f32, f32);
static __inline__ void gp(u8 *o, V3 *v) { VE *t = (VE *)P(o, 0x24); t[2].f(o + t[2].d, v); }
static __inline__ u16 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0]; }
static __inline__ void play(void *a, s32 k, V3 *v) { sendCarEventAt(((T *)a)->x4, ((T *)a)->xd38 + k, v, 100.0f, 400.0f, 1.0f, 1.0f); }
void playCarIdleSoundIfReady(void *a, s32 b) { V3 v; if (((T *)a)->xd3c == 0) { gp(P(a, 0x5C), &v); if (b) play(a, (rnd() & 1) + 2, &v); else play(a, rnd() & 1, &v); ((T *)a)->xd3c = rnd() * 4 + 5000; } }
