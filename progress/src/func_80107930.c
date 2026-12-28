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
static __inline__ s32 ff(u8 *q) { s32 g = 0; if (!(W(q,0xD04) & 0x10)) g = hasnt(q, 0x200000); return g; }
static __inline__ s32 fg(u8 *q) { s32 d = W(q,0xD04), g = 0; if (!(d & 0x10)) { s32 r = d & 0x200000; g = r == 0; } return g; }
void func_80115E78(); void func_8010E274(); void resetToLastEntryIndex(); void func_801025AC(); void func_8012CFE4(); void func_800FC9B8(); void commitPendingBuffer(); void func_80107C0C(); typedef struct { u8 b[0xE2C]; } Q; typedef struct { s32 k; u8 b[0x6C]; } K; typedef struct { u8 b[0x140]; } G; typedef struct { u8 b[0x150]; } E; typedef struct { u8 p[0x23C]; K k[2]; u8 q[0x6A8 - 0x31C]; u8 *a[2]; u8 r[0x2810 - 0x6B0]; G g[2]; u8 s[0x18]; E e[2]; } O; static __inline__ s32 gk(K *e) { return e->k; }
static __inline__ s32 n2(u8 *q) { return W(q,0xD08) != 2; }
void func_80107930(u8 *a) { u32 i, j; s32 f; u8 *q; u8 *w; i = 0; w = a + 0x390; while (1) { if (i >= F(u32,W(a,4),0x104)) break; q = (u8 *)&F(Q *,w,0x140)[i]; f = 0; if (F(u32,q,0xCE4) >= a[0x3320]) f = hasnt(q, 0x1000); if (f) { W(q,0xD04) |= 0x1000; if (W(a,0x18)) func_80115E78(W(a,0x18), W(q,0xDFC), W(a,0x3308)); W(a,0x3308)++; func_8010E274(q, W(a,0x3308)); if (n2(q) || (W(a,0x3328) && i == 0)) { j = 0; while (((O *)a)->a[j] != q && j < F(u32,W(a,4),0x330)) j++; resetToLastEntryIndex(&((O *)a)->g[j]); W(a,0x3304) = 0; W(a,0x3300) = 4; if (W(a,0x3334)) W(a,0x3304) = 9000; if (gk(&((O *)a)->k[j])) func_801025AC(&((O *)a)->k[j]); func_8012CFE4(a + 0x6B0, q); if (ff(q) && !W(a,0x3334)) func_800FC9B8(&((O *)a)->e[j], 4, W(a,0x332C)); if (W(a,0x333C)) commitPendingBuffer(W(a,0x333C)); if (W(a,0x32F8)) { VC(W(a,0x32F8),0,0x18)); VC(W(a,0x32EC),4,0x30), W(a,0x32F8)); if (W(q,0xD00) == 1) W(a,0x32F8) = VS(W(a,0x32EC),4,0x28), 2); else W(a,0x32F8) = VS(W(a,0x32EC),4,0x28), 3); if (W(a,0x32F8)) { VC(W(a,0x32F8),0,0x38), W(a,0x32FC)); VC(W(a,0x32F8),0,0x10), 0); } } if (W(a,0x18)) { W(W(a,0x18),0) = W(a,0x2D50); F(u8 *,W(a,0x18),8) = w; F(u8 *,W(a,0x18),0xC) = a + 0x30C8; } func_80107C0C(a); break; } } i++; } }
