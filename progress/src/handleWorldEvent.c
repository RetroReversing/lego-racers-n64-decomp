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


void pushIndex(void*,s32), popIndex(void*), releaseScreenObjects(void*,void*), rebindEntry(void*,s32,s32,s32,s32), syncEntryState(void*,s32), refreshSlotTable(void*); s32 currentSlotEntry(void*);
#define G F(char*,s,0x354)
/* Dispatches on the event code at +0x360 of the world state: starts the matching sequence, records flags, then refreshes the world. */ void handleWorldEvent(char *s) { switch (F(u16,s,0x360)) { case 3: pushIndex(G + 4, 0x31); return; case 2: I(G,0x2ca4) = 0; I(G,0x2ca8) = 0; popIndex(G + 4); releaseScreenObjects(s, G); break; case 0x98: pushIndex(G + 4, 0xc); rebindEntry(G + 0x2a5c, 4, 0, 0, 0); I(G,0x4614) |= 1; break; case 0xf: case 0x10: case 0x11: I(G,0x2ca4) = currentSlotEntry(s + 0x14d4); { char *g = G + 0x2a5c; syncEntryState(g, currentSlotEntry(s + 0x14d4)); } pushIndex(G + 4, F(u16,s,0x360)); break; case 0x4a: pushIndex(G + 4, 0x36); break; case 0xc: pushIndex(G + 4, 0xc); I(G,0x2ca4) = currentSlotEntry(s + 0x14d4); I(G,0x4614) |= 8; break; default: pushIndex(G + 4, F(u16,s,0x360)); break; } refreshSlotTable(s); }
