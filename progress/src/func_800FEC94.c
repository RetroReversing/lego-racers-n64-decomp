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

extern u8 D_8002FB34[]; void copyFixedString(); static __inline__ void setn(const u8 *s) { if (s) { copyFixedString(D_8002FB34, s, 0x100); D_8002FB34[0xFF] = 0; } else D_8002FB34[0] = 0; }
typedef struct { s16 d, i; f32 (*f)(); } VFE;
#define VFS(o, vt, k) F(VFE,W(o,vt),k).f((u8 *)(o) + F(VFE,W(o,vt),k).d
static __inline__ s32 ne2(u8 *q) { return W(q,0xD08) != 2; }
#define X(f) void f();
static __inline__ void sub(VF3 *a, VF3 *b, VF3 *r) { r->x = a->x - b->x; r->y = a->y - b->y; r->z = a->z - b->z; }
static __inline__ void mulk(VF3 *a, f32 s) { a->x = a->x * s; a->y = a->y * s; a->z = a->z * s; }
typedef struct { s32 k; u8 b[0x6C]; } K; typedef struct { u8 b[0x24]; } H; typedef struct { u8 b[0x150]; } E; typedef struct { u8 b[0x28]; } M; typedef struct { u8 p[0x23C]; K k[2]; H h[2]; u8 q[0x6A8 - 0x364]; u8 *c[2]; u8 r[0x2AA8 - 0x6B0]; E e[2]; } O; typedef struct { u8 p[0x34C]; M m[2]; } MM; typedef struct { u8 p[0x23C]; K k[2]; } KK2; static __inline__ u8 *kq(K *k) { return (u8 *)k + 4; }
static __inline__ void hold(u8 *o, void *p) { W(o,0x8C) = (s32)p; VC(o,0x98,0xA8)); }
static __inline__ s32 gk(K *e) { return e->k; } typedef struct { u8 b[0xE2C]; } Q;
static __inline__ s32 ff(u8 *q) { s32 g = 0; if (!(W(q,0xD04) & 0x10)) g = hasnt(q, 0x200000); return g; }
s32 fatalError(); s32 isTableEntryValid(); s32 findNameTableEntry(); 
typedef struct { u8 p[0x24]; VF3 n; } HT; extern HT D_80132BC0; extern V3 D_80132278; X(transformVec3ByMatrix) X(func_800FF2F8) s32 findSegmentTriangleHit(); static __inline__ void sz(u8 *z, s32 x) { if (x) W(z,0x20) = x; else W(z,0x20) = (s32)z + 0x14; } static __inline__ s32 hit(u8 *o, void *p, void *q, HT *h, VF3 *r, s32 *k, f32 *t) { sz(F(u8 *,o,0x58), W(o,0x5C)); return findSegmentTriangleHit(W(o,0x58), p, q, h, r, k, t); }
static __inline__ void sb1(VF3 *d, VF3 h, VF3 *q) { d->x = h.x - q->x; d->y = h.y - q->y; d->z = h.z - q->z; }
static __inline__ void cpv(VF3 *d, VF3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
s32 func_800FEC94(u8 *a, s32 b) { VF3 n, w, d, h, p, q; s32 k; f32 t, tt; u32 i; s32 r; u8 *o, *oo; k = 0; W(a,0x3F0) = 0; transformVec3ByMatrix(a + 0xE4, a + 0x374, a + 0x3A4); i = 0; tt = 0.0f; while (1) {  if (i >= F(u32,a,0x158)) break; o = ((u8 **)(a + 0x14C))[i]; VC(o,0x24,0x68), &D_80132278, &p); VC(o,0x24,0x68), a + 0x3A4, &q); if (hit(o, &p, &q, &D_80132BC0, &h, &k, &t)) { n.x = D_80132BC0.n.x; n.y = D_80132BC0.n.y; n.z = D_80132BC0.n.z; VC(o,0x24,0x70), &n, &w); d.x = h.x - q.x; d.y = h.y - q.y; d.z = h.z - q.z; if (dot(&n, &d) > 0.0f) if (k == 0 || VS(a,0xCC,0x20), &h, k, o, &D_80132BC0)) { tt = t; F(V3,a,0x3E4) = *(V3 *)&w; W(a,0x3F0) = 1; } } i++; }
if (F(u32,a,0x148) >= 2) { o = F(u8 *,a,0x144); if (hit(o, &D_80132278, a + 0x3A4, &D_80132BC0, &h, &k, &t)) { w.x = D_80132BC0.n.x; w.y = D_80132BC0.n.y; w.z = D_80132BC0.n.z; sub(&h, (VF3 *)(a + 0x3A4), &d); if (dot(&w, &d) >= 0.0f) if (k == 0 || VS(a,0xCC,0x20), &h, k, o, &D_80132BC0)) { tt = t; F(V3,a,0x3E4) = *(V3 *)&w; W(a,0x3F0) = 1; } } }
if (W(a,0x3F0)) { r = (s32)(tt * (f32)b); if ((u32)r < 5) r = 0; else r -= 5; func_800FF2F8(a); return r; } return 0; }
