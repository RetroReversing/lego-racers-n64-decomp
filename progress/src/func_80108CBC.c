#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
f32 sqrtf(f32);
static __inline__ f32 dot(VF3 *a, VF3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void get(u8 *o, VF3 *v) { v->x = F(f32,o,0x28); v->y = F(f32,o,0x2C); v->z = F(f32,o,0x30); }
static __inline__ void get2(u8 *o, VF3 *v) { v->x = F(f32,o,0x34); v->y = F(f32,o,0x38); v->z = F(f32,o,0x3C); }
typedef struct { u8 b[0x1C]; u8 c[0xE10]; } E; void refreshSlotPool(); void updateViewEntries();
void func_80108CBC(u8 *a) { u32 i; u8 *p, *q; if (W(a,0x3354)) { i = 0; p = a + 0x390; while (1) { if (i >= F(u32,p,0x144)) break; q = F(E *,p,0x140)[i].c; F(VE,W(q,0x24),8).f(q + F(VE,W(q,0x24),8).d); i++; } refreshSlotPool(a + 0x3340, W(W(a,8),0x90), W(a,0x2AA0)); updateViewEntries(a + 0x3340); } }
