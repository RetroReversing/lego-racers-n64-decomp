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
X(initImgFileObject) X(initBaseObject) X(setExtension) X(expectToken) X(pushMemRegion) X(popMemRegion) X(openImageFile) X(bmpDecodeToSurface) X(setNameSpan) X(measureTextWidth) X(destroyGolImgFile) u8 *allocInMemRegion(); u8 *initDerivedObject(); s32 readInt(); s32 readArrayCount(); s32 allocMemBlock(); s32 getStringTableEntry(); f32 readFloat(); extern u8 D_800CD43C[], D_800CD440[], D_800CD448[], D_800CD458[]; extern s32 D_801321E4, D_801321E0; static __inline__ s32 fnd(u8 *t, u8 *n) { if (!W(t,0)) return 0; return findNameTableEntry(t, n); }
static __inline__ u8 *mk(void) { u8 *p = allocInMemRegion(0x658); initBaseObject(p); W(p,0x28) = (s32)D_800CD458; return p; } typedef struct { s32 x, y; } P2;
void func_80100E68(u8 *a, u8 *b, u8 *c, s32 d, s32 e, s32 f) { s8 nm[9]; s32 big[0xED8 / 4]; s32 x, y; u8 *g, *p; f32 w, h; u16 st; u32 t; u32 i; initImgFileObject(big); nm[0] = 0; nm[8] = 0; F(u8 *,a,0) = c; F(u8 *,a,4) = b; W(a,0x10) = 0; st = 0; g = (u8 *)VS(W(a,0),0x12C,0x30)); w = F(u16,g,0x26); h = F(u16,g,0x28);
if (f) { p = initDerivedObject(allocInMemRegion(0x654)); if (!p) fatalError(D_800CD43C, 0, 0, 0); setExtension(p, D_800CD440); } else { p = mk(); if (!p) fatalError(D_800CD43C, 0, 0, 0); } VC(p,0x28,0x88), D_801321E4); expectToken(p, 0x27); expectToken(p, 5);
while ((t = VS(p,0x28,0xA0))) != 6) { switch (t) { case 0x28: VS(p,0x28,0xA0)); copyFixedString(nm, p + 0x44, 9); break; case 0x2A: st = readInt(p); break; case 0x29: W(a,0x14) = readArrayCount(p); if (W(a,0x14)) { pushMemRegion(D_801321E0); W(a,0x18) = allocMemBlock(W(a,0x14) * 8); popMemRegion(); if (!W(a,0x18)) fatalError(D_800CD43C, 0, 0, 0); } for (i = 0; i < F(u32,a,0x14); i++) { F(P2 *,a,0x18)[i].x = (s32)(readFloat(p) * w); F(P2 *,a,0x18)[i].y = (s32)(readFloat(p) * h); } expectToken(p, 6); break; } }
VC(p,0x28,0x48)); if (p) VC(p,0x28,0x38), 3); openImageFile(big, nm); bmpDecodeToSurface(big, g, 0, 0); VC(g,0x2C,0x30), 1); VS(g,0x2C,0x68)); setNameSpan(a + 0x1C, getStringTableEntry(d, st), 0); W(a,0x28) = e; measureTextWidth(e, a + 0x1C, &x, &y); W(a,0x2C) = (u32)((s32)w - x) >> 1; W(a,8) = VS(W(a,4),0,0x70)); VC(W(a,8),8,0x40), W(a,0), D_801321E4, f); W(a,0xC) = fnd(F(u8 *,a,8), D_800CD448); destroyGolImgFile(big, 2); }
