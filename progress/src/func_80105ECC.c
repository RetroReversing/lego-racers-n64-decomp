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
void func_8010916C(void *, f32); X(loadRecordBlock) X(func_801095B0) X(loadObjectList) X(resetEntryTable) X(acquireFreeEntry) X(initEntryTable) X(rebuildEntryArray) X(loadRacerStreams) X(parseVertexSetBlock) X(setupRecordTable) s32 compareStrings(); X(func_800FC85C) X(func_8010AB60) X(func_8010E468) static __inline__ f32 mix(f32 a, f32 q, f32 b) { return a + q * b; }
void func_800FCC78(void *, f32); X(func_800FC998) X(func_800FC960) X(func_800FC8E8) X(func_8010E0FC) X(func_8011053C) X(setTrackRegion) void initRecordBatches(void *, s32, s32, void *, void *, s32, s32, f32); X(setBatchEntryItem) X(loadPartSetDefinition) X(parsePointList) X(loadObjectLists) X(readObjectList) X(initSlotBuffers) X(setupNamedEntry) X(loadRecordTable) X(loadGroup) X(loadEntryTable) X(initLayoutElement) X(setScreenSize) void setEntryParams(void *, s32, s32, s32, f32, f32, s32); X(linkOwnerAndChild) X(resetLayoutElement) X(layoutTextElement) X(func_800FB448) X(func_8011673C) X(func_80128668) X(func_8012871C) s32 strlen(); X(func_80128F00) X(resetAllArchives) X(func_80128808) X(func_80129080) X(func_8012D2FC) X(func_801074AC)
extern u8 D_800CD8B0[], D_80132200[], D_80132208[]; extern s32 D_80132258, D_80087320, D_80082810;
typedef struct { s32 w10, w14; u8 *p38; s32 w3C, w40; u8 *p44, *p48, *p4C, *p50, *p54, *p58; s32 w5C; u8 *p60; f32 f64; s32 w68; } S30;
typedef struct { u32 n; u8 *p[6]; u8 *p8C; u8 *q[6]; s32 wA8, wAC; u8 bB0; } S70;
typedef struct { s32 wB8, wBC, wC0, wC4, wC8; u8 *pCC, *pD0, *pD4, *pD8, *pDC, *pE0, *pE4; s32 wE8, wEC; u8 *pF0; s32 wF4; } SB8;
typedef struct { s32 wF8, wFC, w100, w104; u8 *p108, *p10C, *p110, *p114, *p118, *p11C, *p120; s32 w124, w128; } SF8;
typedef struct { u8 *p130; s32 w134; u8 *p138, *p13C; s32 w140, w144, w148; u8 *p14C; s32 w150, w154, w158; u8 *p15C, *p160, *p164, *p168, *p16C; s32 w170; } S130;
typedef struct { s32 w178; u8 *p17C, *p180, *p184, *p188, *p18C; s32 w190; u8 *p194, *p198, *p19C, *p1A0; } S178;
typedef struct { u8 b[0x48]; } R48; typedef struct { u8 b[0x5C]; } R5C; typedef struct { u8 p[0x118]; s32 k; u8 q[0x40]; } K5C; typedef struct { u8 p[0x30DC]; R48 r[2]; } O48; typedef struct { u8 p[0x108]; R5C r[6]; } O5C; typedef struct { u8 p[0x30DC]; struct { u8 p[4]; s32 k; u8 q[0x40]; } r[2]; } O4K; typedef struct { u8 b[0x140]; } V140; typedef struct { u8 p[0xC4]; u8 s[13]; } NM8;
#define T(x) func_8010916C(a, x)
#define G4 W(a,4)
typedef struct { u8 p[0x108]; struct { u8 p[0x10]; s32 k; u8 q[0x48]; } r[6]; } O5D; static __inline__ s32 g48(R48 *r) { return W(r,4); }
#define KD(i) ((O5D *)G4)->r[i].k
static __inline__ Q *gq(u8 *g) { return F(Q *,g,0x140); }
static __inline__ void on(u8 *q, s32 m) { W(q,0xD04) |= m; }
static __inline__ void sw58(s32 v) { D_80132258 = v; }
void func_80105ECC(u8 *a, s32 b) { S30 s3; S70 s7; SB8 sb; SF8 sf; S130 s1; S178 s8; u32 i, j; s32 old, n; u8 *g, *r, *o;
if (F(u8,a,0x1C8)) { loadRecordBlock(a + 0x27C8, a + 0x1C8, W(G4,0x1C), b); func_801095B0(a); } T(0.45f); loadObjectList(a + 0x2460, 4, W(a,0x10), W(a,0x14), VS(W(a,0x378),0xEC,0xA0), 0), a + 0x139, W(G4,0x1C)); T(0.48f); resetEntryTable(a + 0x27D0, 2); acquireFreeEntry(a + 0x27D0, 0x1F4, 1, 0, 0); initEntryTable(a + 0x279C, W(a,0x14), W(a,0x10), 6); T(0.51f); rebuildEntryArray(a + 0x27A8, W(a,0x14), W(a,0x10), W(a,0x368), 4); loadRacerStreams(a, b); T(0.54f); parseVertexSetBlock(a + 0x390, a + 0x194, W(G4,0x1C), b); T(0.56f); setn((u8 *)G4 + 0xF2);
sb.wBC = W(a,0x10); sb.wB8 = W(a,0x14); sb.wC0 = W(a,0x368); sb.wC4 = W(a,0x384); sb.wC8 = W(a,0x38C); sb.pCC = a + 0x32D8; sb.pD0 = a + 0x6B0; sb.pD4 = a + 0x2124; sb.pD8 = a + 0x2460; sb.pDC = a + 0x27A8; sb.pE0 = a + 0x206C; sb.pE4 = a + 0x27B4; sb.pF0 = a + 0x27C8; sb.wF4 = W(G4,0x24); sb.wE8 = F(u32,G4,0x330) < 2;
s7.wA8 = W(a,0x333C); s7.p8C = a + 0x30DC; s7.n = W(G4,0x104); s7.wAC = W(a,0x332C); s7.bB0 = F(u8,a,0x3320); j = 0; while (1) { if (!(j < s7.n)) break; s7.p[j] = (u8 *)&((O5C *)G4)->r[j]; if ((KD(j) == 2 || W(a,0x3328)) && g48(&((O48 *)a)->r[j])) s7.q[j] = (u8 *)&((O48 *)a)->r[j]; else s7.q[j] = 0; j++; }
for (j = s7.n; j < 6; j++) s7.p[j] = 0; setupRecordTable(a + 0x390, &s7, &sb, W(G4,0x1C)); if (b) F(f32,a,0x620) = 0.0500000007f; else if (!compareStrings(G4 + 0x31, D_800CD8B0)) F(f32,a,0x620) = (-0.0299999993f); T(0.6f); setn((u8 *)G4 + 0xE0);
j = 0; i = 0; while (1) { if (!(i < F(u32,G4,0x104))) break; if (!KD(i)) { ((O *)a)->c[j] = (u8 *)&gq(a + 0x390)[i]; func_800FC85C(&((O *)a)->e[j], ((O *)a)->c[j]); func_8010AB60(((O *)a)->c[j], &((O *)a)->e[j], 0); func_8010E468(((O *)a)->c[j], W(G4,0x39C), W(a,0x332C)); func_800FCC78(&((O *)a)->e[j], 1.0f); func_800FC998(&((O *)a)->e[j], 0); func_800FC960(&((O *)a)->e[j], a + 0x1F8); func_800FC8E8(&((O *)a)->e[j], a + 0x204, a + 0x210); j++; } i++; sw58(F(u8,a,0x3320)); }
if (W(a,0x3328)) { func_8010E0FC(gq(a + 0x390)); on((u8 *)gq(a + 0x390), 0x800000); } if (!W(a,0x332C)) W(a,0x500) = W(a,0x6A8); else W(a,0x500) = 0; func_8011053C(a + 0x390, W(a,0x14), W(a,0x10)); T(0.7f);
{ s32 tr = D_80082810; old = D_80087320; setTrackRegion(tr); } n = W(G4,0x104) - W(G4,0x330); if (!W(a,0x332C) && n > 0) { initRecordBatches(a + 0x3340, W(a,0x10), n, D_80132200, D_80132208, 2, 1, 20.0f); j = 0; i = 0; while (1) { if (!(i < F(u32,G4,0x104))) break; if (KD(i)) setBatchEntryItem(a + 0x3340, j++, (u8 *)&gq(a + 0x390)[i] + 0x1C); i++; } }
T(0.73f); setTrackRegion(old); loadPartSetDefinition(a + 0x2F64, W(a,0x14), W(a,0x10), a + 0x1A1, a + 0x69, W(G4,0x1C)); T(0.75f); if (F(u8,a,0x1E2)) parsePointList(a + 0x27D8, a + 0x1E2, W(G4,0x1C), b);
sf.wF8 = W(a,0x364); sf.wFC = W(a,0x36C); sf.w100 = W(a,0x374); sf.w104 = W(a,0x378); sf.p108 = a + 0x32D8; sf.p10C = a + 0x211C; sf.p110 = a + 0x2124; sf.p114 = a + 0x2460; sf.p118 = a + 0x2F64; sf.p11C = a + 0x27D8; sf.p120 = a + 0x105; sf.w124 = W(G4,0x1C); sf.w128 = b; loadObjectLists(a + 0x206C, &sf); T(0.77f);
s1.p130 = a + 0x480; s1.w134 = G4; s1.p138 = a + 0x32D8; s1.p13C = a + 0x206C; s1.w140 = W(a,0x364); s1.w144 = W(a,0x36C); s1.w148 = W(a,0x374); s1.p14C = a + 0x2460; s1.w150 = W(a,0x368); s1.w154 = W(a,0x10); s1.w158 = W(a,0x14); s1.p15C = a + 0x27B4; s1.p160 = a + 0x390; s1.p164 = a + 0x328C; s1.p168 = a + 0x6B0; s1.p16C = a + 0x279C; s1.w170 = b; readObjectList(a + 0x211C, &s1, a + 0x1BB, W(G4,0x1C)); T(0.8f);
initSlotBuffers(a + 0x329C, W(a,0x374), a + 0x390); setupNamedEntry(a + 0x328C, W(a,0x374), a + 0xAA, a + 0x206C, a + 0x27B4); loadRecordTable(a + 0x2054, a + 0x390, a + 0x206C, a + 0x6B0, W(a,0x374), a + 0x329C, a + 0xF8, W(G4,0x1C), b); T(0.84f); loadGroup(a + 0x20FC, a + 0x480, a + 0x206C, a + 0x112, W(G4,0x1C), b); T(0.86f); loadEntryTable(a + 0x2110, a + 0x480, a + 0x206C, a + 0x11F, W(G4,0x1C)); T(0.88f);
r = 0; if (W(a,0x378) && F(u32,W(a,0x378),0x10) >= 2) { o = (u8 *)VS(W(a,0x378),0xEC,0x68), 1); if (o) r = (u8 *)VS(o,8,0x58), 0); }
for (i = 0; i < 2; i++) { initLayoutElement(&F(V140,a,0x2810 + i * 0x140), W(a,0x14), W(a,0x2D48), a + 0x2D54, W(a,0x2F60), a + 0x390, W(a,0x333C), a + 0x30C8, a + 0x32D8, W(a,0x333C) != 0, W(a,0x3334)); setScreenSize(&F(V140,a,0x2810 + i * 0x140), W(G4,0x12B4), W(G4,0x12B8)); setEntryParams(&F(V140,a,0x2810 + i * 0x140), (s32)r, W(a,0x2A90), W(a,0x2A98), F(f32,a,0x2A94), F(f32,a,0x2A9C), b); }
if (W(a,0x332C)) { linkOwnerAndChild(a + 0x2810, W(a,0x6A8)); resetLayoutElement(a + 0x2810, -1); layoutTextElement(a + 0x2810, 2); linkOwnerAndChild(a + 0x2950, W(a,0x6AC)); resetLayoutElement(a + 0x2950, -1); layoutTextElement(a + 0x2950, 3); } else { if (W(G4,0x330) == 1) linkOwnerAndChild(a + 0x2810, W(a,0x6A8)); else linkOwnerAndChild(a + 0x2810, W(a,0x4D0)); resetLayoutElement(a + 0x2810, -1); layoutTextElement(a + 0x2810, 1); } T(0.9f); setn((u8 *)G4 + 0xF2); if (!W(a,0x3328)) func_800FB448(a + 0x302C, W(a,0x2D50), W(a,0x14), a + 0x30C8, W(G4,0x358));
s8.w178 = G4; s8.p17C = a + 0x390; s8.p180 = a + 0x6B0; s8.p184 = a + 0x211C; s8.p188 = a + 0x2124; s8.p18C = a + 0x2460; s8.w190 = W(a,0x333C); s8.p194 = a + 0x2054; s8.p198 = a + 0x20FC; s8.p19C = a + 0x329C; s8.p1A0 = a + 0x206C; func_8011673C(a + 0x309C, &s8); loadObjectList(a + 0x2124, 10, W(a,0x10), W(a,0x14), VS(W(a,0x370),0xEC,0xA0), 0), a + 0x12C, W(G4,0x1C)); T(0.93f);
s3.w10 = W(a,0x10); s3.w14 = W(a,0x14); s3.p38 = a + 0x390; s3.w3C = W(a,0x368); s3.w40 = W(a,0x388); s3.p44 = a + 0x328C; s3.p48 = a + 0x32D8; s3.p4C = a + 0x2124; s3.p50 = a + 0x279C; s3.w5C = W(a,0x37C); s3.p58 = a + 0x27D0; s3.p54 = a + 0x2054; s3.p60 = a + 0x27D8; s3.w68 = W(G4,0x24); if (W(a,0x332C)) s3.f64 = F(f32,G4,0x10) - 25.0f; else s3.f64 = F(f32,G4,0x10);
func_80128668(a + 0x6B0, &s3); func_8012871C(a + 0x6B0, a + 0xD1, a + 0xDE, W(G4,0x1C)); T(0.97f); setn((u8 *)G4 + 0xE0); if (W(a,0x333C)) { s32 n = strlen(a + 0xC4); ((NM8 *)a)->s[n - 4] = '2'; ((NM8 *)a)->s[n - 3] = '.'; ((NM8 *)a)->s[n - 2] = 'P'; ((NM8 *)a)->s[n - 1] = 'W'; ((NM8 *)a)->s[n] = 'F'; ((NM8 *)a)->s[n + 1] = 0; }
func_80128F00(a + 0x6B0, a + 0xC4, W(G4,0x1C), b); resetAllArchives(W(G4,4)); func_80128808(a + 0x6B0, !W(a,0x332C)); func_80129080(a + 0x6B0); func_8012D2FC(a + 0x6B0); func_801074AC(a); }
