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


extern char D_800CDEB0[], buildRingArc[]; typedef struct { char c[0x78]; } B78; void initRacerBaseObject(void*), initObjectSubobject(void*), initNodeWithVtable(void*), initActorVtblObject(void*), initNodeObject(void*), initSubObjectBase(void*), initLinkedActorObject(void*), resetWorldObjectState(void*);
/* Initialises a world state block: sets its vtable, then constructs each sub-object at its fixed offset. */ void *initWorldState(char *s) { initRacerBaseObject(s); F(char*,s,0) = D_800CDEB0; initObjectSubobject(s + 0x374); initNodeWithVtable(s + 0x3d0); initActorVtblObject(s + 0x448); initActorVtblObject(s + 0x738); initActorVtblObject(s + 0xa28); initActorVtblObject(s + 0xd18); initActorVtblObject(s + 0x1008); initActorVtblObject(s + 0x12f8); initActorVtblObject(s + 0x15e8); initActorVtblObject(s + 0x18d8); initNodeObject(s + 0x1bc8); initNodeObject(s + 0x25bc); { char *q = s + 0x2fb0; initSubObjectBase(q); F(char*,q,0x54) = buildRingArc + 0x798; } { char *q = s + 0x3044; initSubObjectBase(q); F(char*,q,0x54) = buildRingArc + 0x798; } { B78 *e = (B78*)(s + 0x30d8); s32 i = 5; do { initNodeWithVtable(e); i--; e++; } while (i != -1); } { B78 *e = (B78*)(s + 0x33a8); s32 i = 4; do { initNodeWithVtable(e); i--; e++; } while (i != -1); } { B78 *e = (B78*)(s + 0x3600); s32 i = 1; do { initNodeWithVtable(e); i--; e++; } while (i != -1); } initNodeObject(s + 0x36f0); { char *q = s + 0x40e4; initSubObjectBase(q); F(char*,q,0x54) = buildRingArc + 0x798; } initLinkedActorObject(s + 0x4178); initLinkedActorObject(s + 0x4864); initNodeWithVtable(s + 0x4f50); initNodeWithVtable(s + 0x4fc8); { B78 *e = (B78*)(s + 0x5040); s32 i = 2; do { initNodeWithVtable(e); i--; e++; } while (i != -1); } resetWorldObjectState(s); return s; }
