#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { char p[0x28]; VT *vt; char p2[0x18]; char name[8]; } O; typedef struct { char p[0x10]; O *o; char p2[56]; char *tab; } S;
extern int entryTableMemRegion; void *memset(void*,int,unsigned); void *allocMemBlock(int); int copyFixedString(char*,void*,int); int addName(void*,char*,void*); int pushMemRegion(int); int popMemRegion(); int readRecordBlockFields(S*,void*); int readEntryCount(S*);
/* Reads a count-prefixed table of 160-byte named entries; each entry's name goes into the name table, then its record block is read. */ void readNamedTable160(S *p) { char entryName[8]; int i; int off; int count = readEntryCount(p); int size; i = 0; pushMemRegion(entryTableMemRegion); size = count * 160; p->tab = allocMemBlock(size); popMemRegion(); memset(p->tab, 0, size); while (({ int t = i; t < count; })) { { O *o; if (VC(p->o,20)) != 67) VC(p->o,19), 0x13); o = p->o; VC(o,20)); copyFixedString(entryName, o->name, 8); addName(p, entryName, p->tab + i * 160); readRecordBlockFields(p, p->tab + i * 160); i++; } } }
