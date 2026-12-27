#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { char p[0x28]; VT *vt; char p2[0x18]; char name[8]; } O; typedef struct { char p[0x10]; O *o; char p2[0x34]; char *tab; } S;
extern int entryTableMemRegion; void *memset(void*,int,unsigned); void *allocMemBlock(int); int copyFixedString(char*,void*,int); int addName(void*,char*,void*); int pushMemRegion(int); int popMemRegion(); int readEntityBlock(S*,void*); int readEntryCount(S*);

/* Reads the entry count, allocates a table of 144-byte entity blocks, then for each entry reads the object's name, registers it, and reads the block. */
void loadEntityBlocks(S *loader) {
    char name[8];
    int i;
    int off;
    int count = readEntryCount(loader);
    int tableSize;
    i = 0;
    pushMemRegion(entryTableMemRegion);
    tableSize = count * 144;
    loader->tab = allocMemBlock(tableSize);
    popMemRegion();
    memset(loader->tab, 0, tableSize);
    while (({ int t = i; t < count; })) {
        {
            O *o;
            if (VC(loader->o,20)) != 0x3a) VC(loader->o,19), 0x13);
            o = loader->o;
            VC(o,20));
            copyFixedString(name, o->name, 8);
            addName(loader, name, loader->tab + i * 144);
            readEntityBlock(loader, loader->tab + i * 144);
            i++;
        }
    }
}
