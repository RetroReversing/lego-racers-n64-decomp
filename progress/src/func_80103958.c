#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
#define VC(o,vo,k) F(VE,W(o,vo),k).f((u8 *)(o) + F(VE,W(o,vo),k).d
#define VS(o,vo,k) F(VR,W(o,vo),k).f((u8 *)(o) + F(VR,W(o,vo),k).d
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
f32 sqrtf(f32);
static __inline__ f32 dot(VF3 *a, VF3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void get(u8 *o, VF3 *v) { v->x = F(f32,o,0x28); v->y = F(f32,o,0x2C); v->z = F(f32,o,0x30); }
static __inline__ void get2(u8 *o, VF3 *v) { v->x = F(f32,o,0x34); v->y = F(f32,o,0x38); v->z = F(f32,o,0x3C); }
s32 sweepAndNotify(); typedef struct { u8 p[0x24]; VF3 v; u8 q[8]; } H; static __inline__ void scale(VF3 *a, f32 s, VF3 *r) { r->x = a->x * s; r->y = a->y * s; r->z = a->z * s; } static __inline__ void add(VF3 *a, VF3 *b, VF3 *r) { r->x = a->x + b->x; r->y = a->y + b->y; r->z = a->z + b->z; }
s32 func_80103958(u8 *a, s32 b) { VF3 c, p; H h; VF3 d; f32 t; s32 st = W(a,4); if (st == 1) { W(a,0x50) += b; if ((u32)W(a,0x50) >= (u32)W(a,0x58)) { W(a,4) = 4; VC(W(a,8),0x24,0x10), a + 0x28); return 4; } t = W(a,0x50) * 0.00100000005f; scale((VF3 *)(a + 0x34), t, &d); add((VF3 *)(a + 0x10), &d, &p); p.z += F(f32,a,0x40) * (t * t * 0.5f); VC(W(a,8),0x24,0x10), &c); if (!sweepAndNotify(W(a,0xC), &c, &p, &h, a + 0x28)) { VC(W(a,8),0x24,0x18), &p); return 1; } F(f32,a,0x5C) = h.v.x; F(f32,a,0x60) = h.v.y; F(f32,a,0x64) = h.v.z; VC(W(a,8),0x24,0x18), a + 0x28); return W(a,4) = 3; } return st; }
