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
static __inline__ void hh(u8 *o, u8 *p) { VE *v = &F(VE,W(o,0x98),0xA8); W(o,0x8C) = (s32)p; v->f(o + v->d); }
X(resetAndAllocEntries) X(func_80101D04) X(func_801027A4) X(func_801027D4) X(assignObjectSlot) X(clearObjectWords0C10) extern u8 D_800CD724[]; typedef struct { u8 p[0x34C]; struct { u8 b[4]; s32 v[9]; } m[2]; } MN; static __inline__ void sh(u8 *c, H *h) { F(H *,c,0x14) = h; }
void func_80107078(u8 *a) { u32 i, n; u8 *p = 0, *o; s32 k; u8 *own; resetAndAllocEntries(a + 0x220, 0x20); if (W(a,0x3328)) n = 2; else n = W(W(a,4),0x330); i = 0; while (1) { if (i >= n) break; k = 0; if (!W(a,0x3328)) { func_80101D04(&((O *)a)->k[i], ((O *)a)->c[i], a + 0x220); p = kq(&((O *)a)->k[i]); } if (((MM *)W(a,4))->m[i].b[0] == 4 && ((MM *)W(a,4))->m[i].b[2] < 4) { o = (u8 *)VS(W(a,0x21C),0x50,0x18), ((MM *)W(a,4))->m[i].b[2]); if (o && ((MM *)W(a,4))->m[i].b[1] == W(o,0x50)) { hh(o, a + 0x220); k = 1; if (W(a,0x3328)) goto nx; if (((MM *)W(a,4))->m[i].b[1] == 4) W(o,0x20) = 1; func_801027A4(p, o, ((MN *)W(a,4))->m[i].v[0], 0); func_801027A4(p, o, ((MN *)W(a,4))->m[i].v[1], 1); func_801027A4(p, o, ((MN *)W(a,4))->m[i].v[2], 2); func_801027A4(p, o, ((MN *)W(a,4))->m[i].v[3], 3); func_801027A4(p, o, ((MN *)W(a,4))->m[i].v[4], 4); func_801027A4(p, o, ((MN *)W(a,4))->m[i].v[5], 5); func_801027A4(p, o, ((MN *)W(a,4))->m[i].v[6], 6); func_801027A4(p, o, ((MN *)W(a,4))->m[i].v[7], 7); func_801027A4(p, o, ((MN *)W(a,4))->m[i].v[8], 8); } func_801027D4(p); } if (!W(a,0x3328)) { if (!k) fatalError(D_800CD724, 0, 0, 0); assignObjectSlot(&((O *)a)->h[i], W(p,0x3C)); sh(((O *)a)->c[i], &((O *)a)->h[i]); } nx: i++; }
if (!isTableEntryValid(W(a,0x21C), 0)) { i = 1; while (1) { if (i >= 4) break; o = (u8 *)VS(W(a,0x21C),0x50,0x18), i); if (o && !W(o,0x8C)) { hold(o, a + 0x220); W(o,0x20) = 1; } i++; } } VC(W(a,0x21C),0x50,0x38), 0); clearObjectWords0C10(a + 0x220); }
