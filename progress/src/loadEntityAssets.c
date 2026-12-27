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


extern char buildRingArc[]; s32 findFile__9GolStreamPCc(char*); void copyStringToBuffer(S*,char*), appendString(char*,char*); s32 startObjectRequest(void*,s32*), initEntryRecord(void*,s32*);
#define K buildRingArc
/* Builds the asset file names for an entity from its string table entry and loads each file that is not already present. */
s32 loadEntityAssets(char *entity, char *info) { s32 loaderArgs1[4], loaderArgs2[3]; struct { s32 v[3]; } nameStr; char fileName[16]; initItemB((S*)&nameStr); if (!VCO(entity,0,21))) { releaseStringBuffer((S*)&nameStr, 2); return 1; } { copyNameToTable(F(void*,entity,0xd0), (S*)&nameStr, F(u16,entity,0x28c)); copyStringToBuffer((S*)&nameStr, fileName); appendString(fileName, I(info,0x2c) ? K + 0x228 : K + 0x230); if (!findFile__9GolStreamPCc(fileName)) { loaderArgs1[0] = I(entity,0xb8); loaderArgs1[1] = I(info,0x18); loaderArgs1[2] = (s32)fileName; loaderArgs1[3] = I(info,0x2c); if (!startObjectRequest((void*)VCO(entity,0,24)), loaderArgs1)) { releaseStringBuffer((S*)&nameStr, 2); return 0; } } copyStringToBuffer((S*)&nameStr, fileName); appendString(fileName, I(info,0x2c) ? K + 0x238 : K + 0x240); if (!findFile__9GolStreamPCc(fileName)) { loaderArgs2[0] = I(entity,0xb8); loaderArgs2[1] = (s32)fileName; loaderArgs2[2] = I(info,0x2c); if (!initEntryRecord((void*)VCO(entity,0,26)), loaderArgs2)) { releaseStringBuffer((S*)&nameStr, 2); return 0; } } } releaseStringBuffer((S*)&nameStr, 2); return 1; }
