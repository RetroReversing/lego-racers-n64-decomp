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


void applyMergedEntries(void*,void*,s32,s32,s32), spawnWidgetAt(void*,void*,void*,s32), releaseLastTreeNode(void*), refreshEntryItems(void*), copyStateSettings(void*), reloadPanelState(void*), loadMatchingSlot(void*); s32 isEntryUnlocked(void*), compareSavedBlock(void*);
#define G F(char*,s,0x354)
#define BLK(x) { applyMergedEntries(s, s + x, 0xa1, 0x4f, 0x20); applyMergedEntries(s, s + 0x1ab4, 0xa1, 0x4e, 0x1f); spawnWidgetAt(s, s + x, s + 0x1ab4, 0x7b); }
#define R(n) F(u16,s,0x360) = n
#define Q F(char*,s,0x284)
/* Switches to the state at offset w inside s: runs that state's entry action and records it as the current state. */ void enterState(char *s, char *w) { if (w == s + 0x914) R(14); else if (w == s + 0xc04) { if (isEntryUnlocked(F(void*,s,0x36f8))) VCO(s,0,15), s + 0x1da4); else BLK(0x1da4) } else if (w == s + 0xef4) { if (isEntryUnlocked(F(void*,s,0x36f8))) VCO(s,0,15), s + 0x2094); else BLK(0x2094) refreshEntryItems(s); } else if (w == s + 0x11e4) { if (I(G,0x4614) & 1) { I(G,0x4614) &= ~1; copyStateSettings(s); } reloadPanelState(s); R(3); } else if (w == s + 0x14d4) { if (I(G,0x4614) & 1) R(16); else if (compareSavedBlock(s)) BLK(0x17c4) else VCO(s,0,15), s + 0x17c4); } else if (w == s + 0x17c4) { R(3); if (I(Q,0x9c)) releaseLastTreeNode(Q); } else if (w == s + 0x1ab4) releaseLastTreeNode(Q); else if (w == s + 0x1da4) { loadMatchingSlot(s); if (I(Q,0x9c)) releaseLastTreeNode(Q); } else if (w == s + 0x2094) { VCO(s,0,18), s + 0x2418); if (I(Q,0x9c)) releaseLastTreeNode(Q); } if (F(u16,s,0x360) != 0xffff) I(s,0x364) = 1; F(char*,s,0x35c) = w; }
