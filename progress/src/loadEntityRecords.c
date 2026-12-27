typedef struct { short d; short i; int (*f)(); } VtblEntry;
typedef struct { char pad[0x98]; VtblEntry e98; VtblEntry ea0; } ObjVtbl;
typedef struct { char p[0x28]; ObjVtbl *vt; char p2[0x44 - 0x2C]; char name[8]; } GameObj;
typedef struct { char p[0x10]; GameObj *o; char p2[0x24]; char *records; } EntityLoader;
extern int entryTableMemRegion;
void *memset(void *, int, unsigned); void *allocMemBlock(int); int copyFixedString(char *, void *, int); int addName(void *, char *, void *); int pushMemRegion(int); int popMemRegion(); int readEntityFields(EntityLoader *, void *); int readEntryCount(EntityLoader *);

/* Allocates one 336-byte record per entity of p->o, names each from the object and loads its fields. */
void loadEntityRecords(EntityLoader *p) {
    char nameBuf[8];
    int i;
    int count = readEntryCount(p);
    int tableBytes;
    i = 0;
    pushMemRegion(entryTableMemRegion);
    tableBytes = count * 336;
    p->records = allocMemBlock(tableBytes);
    popMemRegion();
    memset(p->records, 0, tableBytes);
    while (({ int t = i; t < count; })) {
      {
        GameObj *o;
        if (p->o->vt->ea0.f((char *)p->o + p->o->vt->ea0.d) != 0x37) p->o->vt->e98.f((char *)p->o + p->o->vt->e98.d, 0x13);
        o = p->o;
        o->vt->ea0.f((char *)o + o->vt->ea0.d);
        copyFixedString(nameBuf, o->name, 8);
        addName(p, nameBuf, p->records + i * 336);
        readEntityFields(p, p->records + i * 336);
        i++;
      }
    }
}
