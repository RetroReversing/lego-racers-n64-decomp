#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { char p[0x28]; VT *vt; char p2[0x18]; char name[8]; } O; typedef struct { char p[0x10]; O *o; char p2[36]; char *tab; } S;
extern int entryTableMemRegion; void *memset(void*,int,unsigned); void *allocMemBlock(int); int copyFixedString(char*,void*,int); int addName(void*,char*,void*); int pushMemRegion(int); int popMemRegion(); int parseEntryStream(S*,void*); int readEntryCount(S*);

/* Reads the entry count, allocates a zeroed table of 160-byte entries, then for each entry adds its name to the name table and parses the entry. */
void readNamedEntryBlock(S *reader) { char nameBuf[8]; int index; int pendingEntryCount = readEntryCount(reader); int tableBytes; index = 0; pushMemRegion(entryTableMemRegion); tableBytes = pendingEntryCount * 160; reader->tab = allocMemBlock(tableBytes); popMemRegion(); memset(reader->tab, 0, tableBytes); while (({ int t = index; t < pendingEntryCount; })) { { O *obj; if (VC(reader->o,20)) != 61) VC(reader->o,19), 0x13); obj = reader->o; VC(obj,20)); copyFixedString(nameBuf, obj->name, 8); addName(reader, nameBuf, reader->tab + index * 160); parseEntryStream(reader, reader->tab + index * 160); index++; } } }
