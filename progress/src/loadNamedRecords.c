typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x98]; VE e98; VE ea0; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[0x44 - 0x2C]; char name[8]; } O;
typedef struct { char p[0x10]; O *o; char p2[0x48]; char *tab; } S;
extern int entryTableMemRegion;
void *memset(void *, int, unsigned); void *allocMemBlock(int); int copyFixedString(char *, void *, int); int addName(void *, char *, void *); int pushMemRegion(int); int popMemRegion(); int parseRecordFields(S *, void *); int readEntryCount(S *);

/* Reads the entry count, allocates a table of 224-byte records, then for each entry reads the object's name, registers it, and parses the record's fields. */
void loadNamedRecords(S *loader) {
    char name[8];
    int i;
    int off;
    int count = readEntryCount(loader);
    int tableSize;
    i = 0;
    pushMemRegion(entryTableMemRegion);
    tableSize = count * 224;
    loader->tab = allocMemBlock(tableSize);
    popMemRegion();
    memset(loader->tab, 0, tableSize);
    while (({ int t = i; t < count; })) {
      {
        O *o;
        if (loader->o->vt->ea0.f((char *)loader->o + loader->o->vt->ea0.d) != 0x46) loader->o->vt->e98.f((char *)loader->o + loader->o->vt->e98.d, 0x13);
        o = loader->o;
        o->vt->ea0.f((char *)o + o->vt->ea0.d);
        copyFixedString(name, o->name, 8);
        addName(loader, name, loader->tab + i * 224);
        parseRecordFields(loader, loader->tab + i * 224);
        i++;
      }
    }
}
