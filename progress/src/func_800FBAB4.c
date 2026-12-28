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
static __inline__ f32 nrm2(VF3 *v, f32 c, f32 d) { f32 l = sqrtf(v->x * v->x + v->y * v->y), k; if (l == 0.0f) { l = c; k = l; } else k = d / l; v->x = v->x * k; v->y = v->y * k; v->z = 0.0f; v->z = k * v->z; return l; }
#define NRM(v, c, d) nrm2(v, c, d)
#define SF(o, off, T) (((struct { u8 p[off]; T v; } *)(o))->v)
static __inline__ s32 rndz(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0]; }
typedef struct { f32 x, y; s32 a, b, c; u8 r, g, bb, al; } P; typedef struct { s32 x0, y0, x1, y1; } R; static __inline__ void sp(P *p, f32 x, f32 y) { p->x = x; p->y = y; p->a = 0; p->b = 0; p->c = 0; p->r = 0; p->g = 0; p->bb = 0; p->al = 0x40; } typedef struct { u8 p[0x26]; u16 w, h; } G;
#define GG ((G *)(VS(W(a,4),0x12C,0x30))))
void func_800FBAB4(u8 *a) { R r; P v[4]; VC(W(a,4),0x12C,0x170), 0, 0); r.x0 = r.y0 = 0; r.y1 = GG->h; r.x1 = GG->w; v[0].x = r.x0; v[0].y = r.y0; v[0].a = 0; v[0].b = 0; v[0].c = 0; v[0].r = 0; v[0].g = 0; v[0].bb = 0; v[0].al = 0x40; v[1].x = r.x0; v[1].y = r.y1; v[1].a = 0; v[1].b = 0; v[1].c = 0; v[1].r = 0; v[1].g = 0; v[1].bb = 0; v[1].al = 0x40; v[2].x = r.x1; v[2].y = r.y0; v[2].a = 0; v[2].b = 0; v[2].c = 0; v[2].r = 0; v[2].g = 0; v[2].bb = 0; v[2].al = 0x40; v[3].x = r.x1; v[3].y = r.y1; v[3].a = 0; v[3].b = 0; v[3].c = 0; v[3].r = 0; v[3].g = 0; v[3].bb = 0; v[3].al = 0x40; VC(W(a,4),0x12C,0x110), &v[1], &v[0], &v[3], 0, 0); VC(W(a,4),0x12C,0x110), &v[3], &v[0], &v[2], 0, 0); VC(W(a,4),0x12C,0x178)); }
