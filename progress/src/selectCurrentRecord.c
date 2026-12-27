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


typedef struct { char a[8], b[8], c[8]; } NN; typedef struct { char c[3]; } C3; typedef struct { char c[8]; } C8; extern s16 D_800CEB00[]; void setActiveNodeList(void*,void*), refreshRecordPanel(void*), setChildSlotValue(void*,s32), selectNamedView(void*,char*); s32 findPanelSlotIndex(void*,char*), findRecordIndex(void*,s32); static __inline__ void *fnd(s32 *p, char *n) { if (!*p) return 0; return (void*)findNameTableEntry(p, n); }
typedef struct { s16 h; char c; } H3;
static __inline__ char *cx(char *s, s32 n) { return ((struct { char p[0x48]; char *a[4]; }*)F(char*,s,0x1904))->a[n]; }
/* Looks up the current record entry, updates the selected record panel and the record's sound or text cue when one is set. */
void selectCurrentRecord(char *state) { C8 nameA; C8 nameB, nameC; char *entry; void *found; char *panel; s32 index; nameB.c[0] = 0; VCO(F(char*,state,0x64c),0x12c,61)); index = I(state,0x202c); entry = cx(state, index); if (entry) { nameA = *(C8*)(entry + 0x14); if (F(u16,state,0x362) != 0x1d) nameB = *(C8*)(entry + 0x1c); else __builtin_memcpy((s16*)&nameB, D_800CEB00, 3); found = fnd((s32*)(state + 0x3c0), nameA.c); nameC = *(C8*)(entry + 4); I(state,0x2e0c) = findPanelSlotIndex(F(char*,state,0x354) + 0x3dc0, nameC.c); if (found) { panel = state + 0x368; if (found != F(void*,panel,0x2b0)) { setActiveNodeList(panel, found); I(F(char*,panel,0x2b0),0x44) |= 2; I(state,0x2e10) = 1; refreshRecordPanel(state); } } setChildSlotValue(state, findRecordIndex(F(char*,state,0x354) + 0x3dac, I(state,0x1904)) * 4 + index); } if (nameB.c[0]) selectNamedView(state, nameB.c); }
