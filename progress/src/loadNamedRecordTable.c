#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { char p[0x28]; VT *vt; char p2[0x18]; char name[8]; } O; typedef struct { char p[0x10]; O *o; char p2[60]; char *tab; } S;
extern int entryTableMemRegion; void *memset(void*,int,unsigned); void *allocMemBlock(int); int copyFixedString(char*,void*,int); int addName(void*,char*,void*); int pushMemRegion(int); int popMemRegion(); int parseRecordBody(S*,void*); int readEntryCount(S*);
/* Reads the number of records, allocates a zeroed table of 84-byte slots, then for each record expects token 0x45, reads its name, adds the name to the name table and parses the record body into its slot. */
void loadNamedRecordTable(S *reader) { char name[8]; int index; int off; int count = readEntryCount(reader); int tableSize; index = 0; pushMemRegion(entryTableMemRegion); tableSize = count * 84; reader->tab = allocMemBlock(tableSize); popMemRegion(); memset(reader->tab, 0, tableSize); while (({ int t = index; t < count; })) { { O *o; if (VC(reader->o,20)) != 69) VC(reader->o,19), 0x13); o = reader->o; VC(o,20)); copyFixedString(name, o->name, 8); addName(reader, name, reader->tab + index * 84); parseRecordBody(reader, reader->tab + index * 84); index++; } } }
