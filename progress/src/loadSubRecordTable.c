#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { char p[0x28]; VT *vt; char p2[0x18]; char name[8]; } O; typedef struct { char p[0x10]; O *o; char p2[12]; char *tab; } S;
extern int entryTableMemRegion; void *memset(void*,int,unsigned); void *allocMemBlock(int); int copyFixedString(char*,void*,int); int addName(void*,char*,void*); int pushMemRegion(int); int popMemRegion(); int parseSubRecord(S*,void*); int readEntryCount(S*);
/* Reads a count of sub-records, allocates a 56-byte slot for each, then reads each record's name and parses the record into its slot. */
void loadSubRecordTable(S *list) { char name[8]; int i; int off; int count = readEntryCount(list); int tableBytes; i = 0; pushMemRegion(entryTableMemRegion); tableBytes = count * 56; list->tab = allocMemBlock(tableBytes); popMemRegion(); memset(list->tab, 0, tableBytes); while (({ int t = i; t < count; })) { { O *obj; if (VC(list->o,20)) != 55) VC(list->o,19), 0x13); obj = list->o; VC(obj,20)); copyFixedString(name, obj->name, 8); addName(list, name, list->tab + i * 56); parseSubRecord(list, list->tab + i * 56); i++; } } }
