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
extern char displayNameBuffer[]; int copyFixedString(void*,void*,int); void *memset(void*,int,unsigned);
static __inline__ void setname(char *q) { if (q) { copyFixedString(displayNameBuffer, q, 0x100); displayNameBuffer[0xff] = 0; } else displayNameBuffer[0] = 0; }

extern u32 randomTableIndex; extern u16 randomTable[]; static __inline__ u32 rnd(void) { randomTableIndex = (randomTableIndex + 1) & 0x3ff; return randomTable[randomTableIndex]; } typedef struct { char c[40]; } EN; EN *findNameTableEntry(void*,void*); void initItemB(void*), copyNameToTable(s32,void*,u16), copyBufferName(void*,void*), releaseStringBuffer(void*,s32);
static __inline__ s32 idx(char *t, char *n) { EN *e = findNameTableEntry(t, n); if (e) return e - F(EN*,t,0x2c); return -1; }
static __inline__ s32 idx2(char *t, char *n) { s32 r = -1; EN *e = findNameTableEntry(t, n); if (e) r = e - F(EN*,t,0x2c); return r; }
static __inline__ s32 idx3(char *t, char *n) { EN *e = findNameTableEntry(t, n); if (!e) return -1; return e - F(EN*,t,0x2c); }
#define copyTo copyNameToTable


typedef struct { char a[8], b[8]; } NN; typedef struct { char c[8]; } C8; void setActiveNodeList(void*,void*), setChildSlotValue(void*,s32), wrapTextBlock(void*,void*,s32), selectNamedView(void*,char*); static __inline__ void *fnd(s32 *p, char *n) { if (!*p) return 0; return (void*)findNameTableEntry(p, n); }
static __inline__ void gt(char *x, S *k) { copyNameToTable(F(void*,x,0x30), k, F(u16,x,0x34)); }
static __inline__ char *cx(char *s, s32 n) { return ((struct { char p[0x48]; char *a[4]; }*)F(char*,s,0x1904))->a[n]; }
/* Handles the current entry of a name list: looks up the entry with the same name in the table and, if it is a different entry, selects it, starts a 2000 ms timer and updates the second name; otherwise just starts the timer and marks the list as updated. */ void selectListEntryByName(char *s) { NN n; struct { s32 v[3]; } K_; char *x; void *r; char *p; initItemB((S*)&K_); n.b[0] = 0; x = cx(s, I(s,0x2220)); VCO(F(char*,s,0x64c),0x12c,61)); if (x) { *(C8*)n.a = *(C8*)(x + 0x14); *(C8*)n.b = *(C8*)(x + 0x1c); r = fnd((s32*)(s + 0x3c0), n.a); if (r) { p = s + 0x368; if (r != F(void*,p,0x2b0)) { setActiveNodeList(p, r); I(F(char*,p,0x2b0),0x44) |= 2; I(s,0x2218) = 2000; setChildSlotValue(s, I(s,0x221c) * 4 + I(s,0x2220)); gt(x, (S*)&K_); wrapTextBlock(s + 0x1acc, (S*)&K_, 0); } } } else I(s,0x2218) = 2000; if (n.b[0]) selectNamedView(s, n.b); I(s,0x2224) = 1; releaseStringBuffer((S*)&K_, 2); }





