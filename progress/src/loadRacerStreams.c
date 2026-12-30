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
s32 findFile__9GolStreamPCc(); X(loadRecordFile) X(appendString) extern u8 D_800CD8A0[], D_800CD8A8[]; typedef struct { s32 a; s16 b; s8 c; } __attribute__((packed)) P7; typedef P7 A7 __attribute__((aligned(4))); extern A7 D_800CD898; typedef struct { u8 p[0x1C]; s32 x1C; u8 q[0x104 - 0x20]; u32 n; u8 r[0x10]; struct { s32 k; u8 b[0x58]; } m[6]; } PP; typedef struct { s32 a; PP *g; } GA; typedef struct { GA h; } A0;
#define PG (((GA *)a)->g)
 typedef struct { u8 p[4]; s32 k; u8 q[0x40]; } E5; typedef struct { u8 p[0x30DC]; E5 e[6]; } O5;
static __inline__ s32 g5(E5 *e) { return e->k; }
/* Loads the racer stream files for each active racer (picking a random variant), and falls back to a default stream when none is loaded. */ void loadRacerStreams(u8 *a, s32 b) { u8 nm[16]; u32 c0, c1, c2; u32 *ps; s32 any = 0; u32 i, j; i = 0; while (1) { if (i >= PG->n) break; if (PG->m[i].k == 2 || W(a,0x3328)) { nm[0] = 'r'; nm[1] = i + '0'; nm[2] = '_'; ps = 0; c2 = 0; c1 = 0; c0 = 0; nm[4] = '_'; nm[6] = '.'; nm[7] = 'r'; nm[8] = 'r';  if (PG->x1C) nm[9] = 'b'; else nm[9] = 'f'; nm[10] = 0; for (j = 0; j < 3; j++) { switch (j) { case 0: nm[3] = 'f'; ps = &c0; break; case 1: nm[3] = 'm'; ps = &c1; break; case 2: nm[3] = 's'; ps = &c2; break; } nm[5] = '0'; while (!findFile__9GolStreamPCc(nm)) { if (*ps >= 10) break; (*ps)++; nm[5] = *ps + '0'; } }
if (c0 || c1 || c2) { j = (u32)rndz() % (c0 + c1 + c2); if (j < c0) nm[3] = 'f'; else { j -= c0; if (j < c1) nm[3] = 'm'; else { j -= c1; nm[3] = 's'; } } nm[5] = j + '0'; loadRecordFile(&((O5 *)a)->e[i], nm, PG->x1C, b); } } i++; }
i = 0; while (1) { if (i >= 6) break; if (g5(&((O5 *)a)->e[i])) any = 1; i++; } if (!any) { *(A7 *)nm = D_800CD898; if (PG->x1C) appendString(nm, D_800CD8A0); else appendString(nm, D_800CD8A8); if (findFile__9GolStreamPCc(nm)) { nm[3] = 'm'; if (findFile__9GolStreamPCc(nm)) { nm[3] = 's'; if (findFile__9GolStreamPCc(nm)) return; } } loadRecordFile(a + 0x30DC, nm, PG->x1C, b); } }
