/*D/50.c setupViewSlots B*/
#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O; typedef struct { char p[0x10]; O *o; void *x14; } S; static __inline__ u32 getTag(O *o) { return o->tag; }
#define TAGS while (({ s32 t = VC(p->o,20)); t; }) != 6)
#define OPEN if (VC(p->o,20)) != 5) VC(p->o,19), 5);
#define NAME(c) O *o = p->o; VC(o,20)); c;
typedef struct { s32 v[14]; } A14; typedef struct { s32 v[33]; } A33; typedef struct { s32 v[15]; } A15; typedef struct { s32 v[32]; } A32; typedef struct { s32 v[39]; } A39; typedef struct { s32 v[40]; } A40; typedef struct { s32 a,b,c,d; } R4; typedef struct { char c[8]; } N8; typedef struct { f32 x,y,z; } V;
extern char D_8002FB34[]; int copyFixedString(void*,void*,int); void *memset(void*,int,unsigned);
static __inline__ void setname(char *q) { if (q) { copyFixedString(D_8002FB34, q, 0x100); D_8002FB34[0xff] = 0; } else D_8002FB34[0] = 0; }
extern u32 D_8002FAB0; extern u16 D_8002F2B0[]; static __inline__ u32 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3ff; return D_8002F2B0[D_8002FAB0]; } typedef struct { char c[40]; } EN; EN *findByName__12GolNameTablePCc(void*,void*); void initItemB(void*), copyTo__14GolStringTableP9GolStringUs(s32,void*,u16), copyBufferName(void*,void*), releaseStringBuffer(void*,s32);
static __inline__ s32 idx(char *t, char *n) { EN *e = findByName__12GolNameTablePCc(t, n); if (e) return e - F(EN*,t,0x2c); return -1; }
static __inline__ s32 idx2(char *t, char *n) { s32 r = -1; EN *e = findByName__12GolNameTablePCc(t, n); if (e) r = e - F(EN*,t,0x2c); return r; }
static __inline__ s32 idx3(char *t, char *n) { EN *e = findByName__12GolNameTablePCc(t, n); if (!e) return -1; return e - F(EN*,t,0x2c); }
#define copyTo copyTo__14GolStringTableP9GolStringUs


typedef struct { char p[0x78]; s32 a[3]; f32 f[3]; char q[0x18]; s32 b[3]; } M; typedef struct { s32 v[3]; } V3; void initViewState(void*,s32,f32), insertTopThreeEntry(void*,s32,f32), setViewParams(void*,s32,s32,s32,f32), insertNearestEntry(void*,s32,s32,s32,f32), snapToPathStart(void*,s32);
#define FL F(u8,s,0x3b0)
typedef struct { char p[0x3b0]; u8 h : 3, a : 1, b : 3, c : 1; } BF;
static __inline__ void orf(char *s, u8 m) { FL |= m; } static __inline__ u8 gf(char *s) { return FL; }
static __inline__ u8 orr(char *s, u8 m) { return FL |= m; } static __inline__ u8 os(char *s, u8 m) { u8 f = FL | m; FL = f; return f; } static __inline__ void chk(char *s, u8 f) { if (f & 0x10) FL = f | 1; } static __inline__ void ck2(char *s, u8 *f) { if (*f & 0x10) *f = *f | 1; }
/* Stores the owner and, if the state is flagged active, sets up the three view slots (at +0x2fc, +0x18, +0x110 and +0x208) from the owner's view records. Each record's first entry initializes its slot and the other entries are inserted. */
void setupViewSlots(char *s, char *owner) { u32 i; s32 viewId; M *viewSet; char *rec; F(char*,s,0x14) = owner; { u32 flags; u8 flagByte = FL | 2; do { FL = flagByte; } while (0); flags = flagByte; if (flags & 0x10) FL = flags | 1; } if (FL & 1) { rec = F(char*,s,0x14) + 0x18; { M *base = F(M*,rec,0x3c); initViewState(s + 0x2fc, base->a[0], base->f[0]); i = 1; while (1) { s32 slot; if (i >= 3) break; slot = base->a[i]; if (slot) insertTopThreeEntry(s + 0x2fc, slot, base->f[i]); i++; } } viewSet = F(M*,rec,0x44); viewId = viewSet->a[0]; { s32 viewParam = VCO(viewSet,0x24,23), 0); s32 viewArg = viewSet->b[0]; f32 viewScale = viewSet->f[0]; setViewParams(s + 0x18, viewId, viewParam, viewArg, viewScale); } i = 1; while (1) { if (i >= 3) break; viewId = viewSet->a[i]; if (viewId) { s32 viewParam = VCO(viewSet,0x24,23), i); s32 viewArg = viewSet->b[i]; f32 viewScale = viewSet->f[i]; insertNearestEntry(s + 0x18, viewId, viewParam, viewArg, viewScale); } i++; } viewSet = F(M*,rec,0x48); viewId = viewSet->a[0]; { s32 viewParam = VCO(viewSet,0x24,23), 0); s32 viewArg = viewSet->b[0]; f32 viewScale = viewSet->f[0]; setViewParams(s + 0x110, viewId, viewParam, viewArg, viewScale); } i = 1; while (1) { if (i >= 3) break; viewId = viewSet->a[i]; if (viewId) { s32 viewParam = VCO(viewSet,0x24,23), i); s32 viewArg = viewSet->b[i]; f32 viewScale = viewSet->f[i]; insertNearestEntry(s + 0x110, viewId, viewParam, viewArg, viewScale); } i++; } viewSet = F(M*,rec,0x40); if (viewSet) { viewId = viewSet->a[0]; { s32 viewParam = VCO(viewSet,0x24,23), 0); s32 viewArg = viewSet->b[0]; f32 viewScale = viewSet->f[0]; setViewParams(s + 0x208, viewId, viewParam, viewArg, viewScale); } i = 1; while (1) { if (i >= 3) break; viewId = viewSet->a[i]; if (viewId) { s32 viewParam = VCO(viewSet,0x24,23), i); s32 viewArg = viewSet->b[i]; f32 viewScale = viewSet->f[i]; insertNearestEntry(s + 0x208, viewId, viewParam, viewArg, viewScale); } i++; } } *(V3*)(s + 0x390) = *(V3*)(rec + 0x4c); snapToPathStart(s + 0x110, 13); } }
