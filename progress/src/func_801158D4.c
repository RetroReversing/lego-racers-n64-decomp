#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { f32 x, y, z; } V3; typedef struct { f32 x, y; } V2; typedef struct { u8 r, g, b, a; } C4;
void **func_8005BCB4(void *, void *); void func_800E3814(void *, void *, void *); void func_800E38E0(void *, C4 *); void func_800E3968(void *, C4 *); void func_800E3A78(void *, V2 *, f32, f32, s32); void func_800E3B60(void *, void *, s32); void func_800E3C34(void *);
extern u8 D_80132C70[]; extern s32 D_80132250, D_80132254;
#define gp(o, v) ((VE *)P(o, 0x24))[2].f(o + ((VE *)P(o, 0x24))[2].d, v)
static __inline__ void cs(C4 *c, s32 r, s32 g, s32 b, s32 a) { c->r = r; c->g = g; c->b = b; c->a = a; }
void func_801158D4(void *a, void *b) { V3 v; V2 w; C4 c; func_800E3814(D_80132C70, b, *func_8005BCB4(b, A(a, 0x74))); gp(P(a, 0x44), &v); w.x = v.x; w.y = v.y; cs(&c, 0, 0, 0, 0); func_800E38E0(D_80132C70, &c); cs(&c, 8, 8, 8, 0xFF); func_800E3968(D_80132C70, &c); func_800E3A78(D_80132C70, &w, F(a, 0x1B4) * 1.15f, F(a, 0x1B0) * 1.15f, D_80132250 | D_80132254); func_800E3B60(D_80132C70, P(a, 0x44), 0); func_800E3B60(D_80132C70, P(a, 0x3C), 0); if (P(a, 0x40)) func_800E3B60(D_80132C70, P(a, 0x40), 0); func_800E3C34(D_80132C70); }
