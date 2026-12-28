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
static __inline__ s32 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0]; }
static __inline__ f32 mn(u8 *o) { if (F(f32,o,0xC) < 0.0f) VC(o,0x24,8)); return F(f32,o,0x10); }
static __inline__ f32 len2(VF3 *v) { return sqrtf(v->x * v->x + v->y * v->y); }
static __inline__ void addto(VF3 *a, VF3 *b) { a->x += b->x; a->y += b->y; a->z += b->z; }
static __inline__ void mul(VF3 *a, f32 s) { a->x *= s; a->y *= s; a->z *= s; }
static __inline__ void scale(VF3 *a, f32 s, VF3 *r) { r->x = a->x * s; r->y = a->y * s; r->z = a->z * s; }
void func_800FC16C(u8 *a) { VF3 f, u, p; if (W(a,0x148)) { if (a[2] == 1 && a[4]) { p.x = F(f32,a,0xE4) * 2.0f - F(f32,a,0x6C); p.y = F(f32,a,0xE8) * 2.0f - F(f32,a,0x70); p.z = F(f32,a,0x74); spos(F(u8 *,a,0x148), &p); f.x = -F(f32,a,0x60); f.y = -F(f32,a,0x64); f.z = F(f32,a,0x68); u.x = -F(f32,a,0x54); u.y = -F(f32,a,0x58); u.z = F(f32,a,0x5C); sor(F(u8 *,a,0x148), &f, &u); } else if (a[2] == 2 && a[4]) { spos(F(u8 *,a,0x148), a + 0x6C); f.x = -F(f32,a,0x60); f.y = -F(f32,a,0x64); f.z = -F(f32,a,0x68); u.x = F(f32,a,0x54); u.y = F(f32,a,0x58); u.z = F(f32,a,0x5C); sor(F(u8 *,a,0x148), &f, &u); } else { spos(F(u8 *,a,0x148), a + 0x6C); sor(F(u8 *,a,0x148), a + 0x60, a + 0x54); } } }
