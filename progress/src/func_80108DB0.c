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
typedef struct { u8 b[0xE2C]; } E; typedef struct { u8 p[0x118]; s32 k; } S5; void drawVisibleEntries(); void func_801119C8(); void func_8012B958(); void notifyFlaggedRecords(); void updateEnabledEntries(); void notifyActiveEntries(); typedef struct { s32 k; u8 q[0x58]; } K5; typedef struct { u8 p[0x118]; K5 k[6]; } O5;
static __inline__ s32 g4(u8 *b) { return W(b,0xD04) & 0x400; } static __inline__ s32 hid(u8 *b, u8 *q) { s32 f = 0; if (b == q && W(b,0xDB0) == 3 && !(W(b,0xD04) & 0x1000)) { s32 k = W(b,0xD04) & 0x400; f = k != 0; } return f; }
void func_80108DB0(u8 *a, u8 *b) { u32 i; u8 *q; u8 *w; u8 *p = a + 0x3340; if (W(p,0x14)) { drawVisibleEntries(p, W(a,0x14)); w = a + 0x390; i = 0; while (1) { if (i >= F(u32,W(a,4),0x104)) break; if (F(O5 *,a,4)->k[i].k == 0) { q = (u8 *)&F(E *,w,0x140)[i]; if (!hid(b, q)) { u8 *h = q + 0x1C; VC(h,0x24,0x40), W(a,0x14)); } } i++; } } else func_801119C8(a + 0x390, W(a,0x14), b); func_8012B958(a + 0x6B0, 0); notifyFlaggedRecords(a + 0x2124, W(a,0x14)); notifyFlaggedRecords(a + 0x2460, W(a,0x14)); updateEnabledEntries(a + 0x279C, W(a,0x14)); VC(W(a,0x364),0xEC,0x50), W(a,0x14)); VC(W(a,0x364),0xEC,0x48), W(a,0x14)); VC(W(a,0x364),0xEC,0x58), W(a,0x14)); VC(W(a,0x14),0x12C,0x1B0)); VC(W(a,0x364),0xEC,0x40), W(a,0x14)); notifyActiveEntries(a + 0x27A8, W(a,0x14)); }
