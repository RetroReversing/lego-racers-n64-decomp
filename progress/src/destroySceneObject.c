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
extern char D_800CDA50[]; void releaseSlotGroup(void*), destroyObjectLists(void*,s32); void destroyNodePart(void*,s32); void releaseStringBuffer(void*,s32); void destroyStringPart(void*,s32);
/* Tears down a scene object: resets its vtable, frees each of its object lists, then the object's own lists. */
void destroySceneObject(char *obj, s32 flags) { F(void*,obj,0) = D_800CDA50; releaseSlotGroup(obj); { typedef struct { char p[0x54]; VT *vt; char q[32]; } E; E *list = (E*)(obj + 0x1bf4); if (list != 0) { E *end = list + 2; if (list != end) { E *first = list; do { end--; VC(end,2), 2); } while (first != end); } } } { typedef struct { char p[12]; } E; E *list = (E*)(obj + 0x1b9c); if (list != 0) { E *end = list + 2; if (list != end) { E *first = list; do { end--; releaseStringBuffer(end, 2); } while (first != end); } } } destroyStringPart(obj + 0x1b18, 2); destroyStringPart(obj + 0x1aa0, 2); destroyStringPart(obj + 0x1a28, 2); destroyStringPart(obj + 0x19b0, 2); { typedef struct { char p[0x54]; VT *vt; char q[4]; } E; E *list = (E*)(obj + 0x1788); if (list != 0) { E *end = list + 6; if (list != end) { E *first = list; do { end--; VC(end,2), 2); } while (first != end); } } } destroyNodePart(obj + 0x172c, 2); destroyObjectLists(obj, flags); }
