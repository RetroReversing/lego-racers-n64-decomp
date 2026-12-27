typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x98]; VE e98; VE ea0; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[0x44 - 0x2C]; char name[8]; } O;
typedef struct { char p[0x10]; O *o; char p2[0x10]; char *tab; } S;
extern int entryTableMemRegion;
void *memset(void *, int, unsigned); void *allocMemBlock(int); int copyFixedString(char *, void *, int); int addName(void *, char *, void *); int pushMemRegion(int); int popMemRegion(); int parseTaggedRecord(S *, void *); int readEntryCount(S *);
/* Reads a count-prefixed table of 60-byte named entries; each entry's name goes into the name table, then its tagged record is parsed. */ void readNamedTable60(S *p) {
    char entryName[8];
    int i;
    int off;
    int count = readEntryCount(p);
    int size;
    i = 0;
    pushMemRegion(entryTableMemRegion);
    size = count * 60;
    p->tab = allocMemBlock(size);
    popMemRegion();
    memset(p->tab, 0, size);
    while (({ int t = i; t < count; })) {
      {
        O *o;
        if (p->o->vt->ea0.f((char *)p->o + p->o->vt->ea0.d) != 0x38) p->o->vt->e98.f((char *)p->o + p->o->vt->e98.d, 0x13);
        o = p->o;
        o->vt->ea0.f((char *)o + o->vt->ea0.d);
        copyFixedString(entryName, o->name, 8);
        addName(p, entryName, p->tab + i * 60);
        parseTaggedRecord(p, p->tab + i * 60);
        i++;
      }
    }
}
