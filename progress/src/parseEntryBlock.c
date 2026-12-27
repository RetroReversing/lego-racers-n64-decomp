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


s32 findNamedEntry(void*,void*), readInt(void*), findEntryByNameInChain(S*,void*); void readEntityBlock(S*,char*);
/* Parses one entry block from the token stream into the entry record: reads the tagged fields and sub-entries until the closing token, and errors out if any of the three required tags is missing. */
void parseEntryBlock(S *p, char *entry) { s32 n; u8 hasTag3a = 0, hasTag32 = 0, hasTag35 = 0; OPEN TAGS { switch (getTag(p->o)) { case 0x3a: readEntityBlock(p, entry); hasTag3a++; break; case 0x35: { NAME(I(entry,0x90) = findEntryByNameInChain(p, o->name)) } hasTag35++; { NAME(I(entry,0x94) = findEntryByNameInChain(p, o->name)) } break; case 0x32: { NAME(I(entry,0x9c) = findEntryByNameInChain(p, o->name)) } hasTag32++; { NAME(I(entry,0x98) = findEntryByNameInChain(p, o->name)) } break; case 0x28: n = 0; while (1) { if (n >= 6) break; { NAME(((s32*)(entry + 0xa0))[n] = findNamedEntry(p->x14, o->name)) } n++; } break; case 0x2b: F(u16,entry,0xb8) = readInt(p->o); F(u16,entry,0xba) = readInt(p->o); break; default: VC(p->o,19), 0x13); break; } } if (!hasTag32 || !hasTag3a || !hasTag35) VC(p->o,19), 0x13); }
