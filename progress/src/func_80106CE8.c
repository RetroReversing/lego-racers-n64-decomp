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
static __inline__ void spos(u8 *o, void *p) { VC(W(o,0),0xC,0x90), p); W(o,0x2C) |= 1; }
static __inline__ void sor(u8 *o, void *p, void *q) { VC(W(o,0),0xC,0x50), p, q); W(o,0x2C) |= 1; }
extern s32 D_8002FAB0; extern u16 D_8002F2B0[];
static __inline__ s32 rnd(void) { s32 i = (D_8002FAB0 + 1) & 0x3FF; s32 r = D_8002F2B0[i]; D_8002FAB0 = i; return r; }
static __inline__ s32 has(u8 *p, s32 m) { s32 r = W(p,0xD04) & m; return r != 0; }
static __inline__ s32 hasnt(u8 *p, s32 m) { s32 r = W(p,0xD04) & m; return r == 0; }
static __inline__ f32 mn(u8 *o) { if (F(f32,o,0xC) < 0.0f) VC(o,0x24,8)); return F(f32,o,0x10); }
static __inline__ f32 len2(VF3 *v) { return sqrtf(v->x * v->x + v->y * v->y); }
static __inline__ void addto(VF3 *a, VF3 *b) { a->x += b->x; a->y += b->y; a->z += b->z; }
static __inline__ void mul(VF3 *a, f32 s) { a->x *= s; a->y *= s; a->z *= s; }
static __inline__ void scale(VF3 *a, f32 s, VF3 *r) { r->x = a->x * s; r->y = a->y * s; r->z = a->z * s; }
static __inline__ s32 rndn(s32 n) { s32 i = (D_8002FAB0 + 1) & 0x3FF; s32 r = D_8002F2B0[i] % n; D_8002FAB0 = i; return r; }
static __inline__ u32 rndu(u32 n) { s32 i = (D_8002FAB0 + 1) & 0x3FF; u32 r = D_8002F2B0[i] % n; D_8002FAB0 = i; return r; }
static __inline__ s32 rndm(s32 n) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0] % n; }
static __inline__ u32 rndv(u32 n) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0] % n; }
void setCameraViewport(void *, f32, f32, f32, f32); void func_800FC844(); typedef struct { u8 k; u8 b[0x14F]; } E; static __inline__ void sk(E *e) { e->k = 1; } typedef struct { u8 p[0x2AA0]; u8 *h[2]; E e[2]; } O; typedef struct { s32 x, y, w, h; } R; static __inline__ void sr(R *r, s32 x, s32 y, s32 w, s32 h) { r->x = x; r->y = y; r->w = w; r->h = h; }
void func_80106CE8(u8 *a) { u32 i; R r; u8 *p; s32 w, h, hh; i = 0; p = (u8 *)VS(W(a,0x14),0x12C,0x30)); h = F(u16,p,0x28); w = F(u16,p,0x26); hh = (u32)h >> 1; while (1) { if (i >= F(u32,W(a,4),0x330)) break; ((O *)a)->h[i] = (u8 *)VS(W(a,0x10),0,0x48)); if (W(a,0x332C)) setCameraViewport(((O *)a)->h[i], F(f32,W(a,4),0x10) - 25.0f, F(f32,W(a,4),0x14), F(f32,W(a,4),0x18), 2.66666675f); else setCameraViewport(((O *)a)->h[i], F(f32,W(a,4),0x10), F(f32,W(a,4),0x14), F(f32,W(a,4),0x18), 1.33333337f); spos(((O *)a)->h[i], a + 0x1F8); sor(((O *)a)->h[i], a + 0x204, a + 0x210); if (!W(a,0x332C)) { r.x = 0; r.y = 0; r.w = w; r.h = h; } else switch (i) { case 0: r.x = 0; r.y = 0; r.w = w; r.h = hh; break; case 1: r.x = 0; r.y = hh; r.w = w; r.h = h; break; } VC(((O *)a)->h[i],0x11C,0x20), &r); func_800FC844(&((O *)a)->e[i], ((O *)a)->h[i], W(a,0x14)); sk(&((O *)a)->e[i]); i++; } VC(W(a,0x14),0x12C,0x48), ((O *)a)->h[0]); }
