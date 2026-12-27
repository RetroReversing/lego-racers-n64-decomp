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


typedef struct { u8 r, g, b, a; } C4; typedef struct { s32 v[3]; } I3; void setRecordColor(void*,u32), normalizeVecAt4(void*,I3*), updateCameraFromTarget(void*), applyPendingCameraValue(void*); typedef union { u32 w; struct { u32 r : 8, g : 8, b : 8, a : 8; } f; } U4; static __inline__ u32 pk(C4 *p) { C4 c = *p; U4 u; u.w = 0; u.f.r = c.r; u.f.g = c.g; u.f.b = c.b; u.f.a = c.a; return u.w; } static __inline__ void sc(void *o, C4 *p) { setRecordColor(o, pk(p)); }
/* One record of the state's list: a 0x34-byte header, a body passed to the view, flags (bit 0 = shown) and two colours. */
typedef struct { char pre[0x34]; char body[0x5c]; u32 flags; char post[0x34]; C4 colorA, colorB; } Record;
/* The view object lives at state+0x20. */
#define VIEW(state) F(char*,state,0x20)

/* Refreshes the view from the state: camera and light direction first, then each flagged record's colours and body. */
s32 refreshRecordView(char *state) { I3 dir; Record *rec; s32 i = 0; rec = F(Record*,state,0x7c); VCO(VIEW(state),0x12c,57)); updateCameraFromTarget(state); VCO(VIEW(state),0x12c,59), I(state,0x78)); dir = *(I3*)(F(char*,VIEW(state),0x120) + 4); normalizeVecAt4(state + 0x8c, &dir); VCO(VIEW(state),0x12c,11)); VCO(VIEW(state),0x12c,12), state + 0x88); VCO(VIEW(state),0x12c,13), state + 0x8c); while (1) { char *recBody; if (i >= I(state,0x60)) break; recBody = rec->body; if (rec->flags & 1) { sc(F(void*,VIEW(state),0x11c), &rec->colorA); sc(F(void*,VIEW(state),0x120), &rec->colorB); VCO(VIEW(state),0x12c,25)); VCO(VIEW(state),0x12c,35), recBody); } i++; rec++; } applyPendingCameraValue(state); VCO(VIEW(state),0x12c,59), 6); VCO(VIEW(state),0x12c,58), 0); return 0; }
