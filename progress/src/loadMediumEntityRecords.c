typedef struct { s16 offset; s16 id; s32 (*fn)(void *, ...); } VtblEntry;
typedef struct { VtblEntry e[90]; } ObjVtbl;
#define CALL_SLOT(o, k) (o)->vt->e[k].fn((char *)(o) + (o)->vt->e[k].offset
typedef struct { char p[0x28]; ObjVtbl *vt; char p2[0x18]; char name[8]; } GameObj;
typedef struct { char p[0x10]; GameObj *o; char p2[28]; char *records; } EntityLoader;
extern int entryTableMemRegion;
void *memset(void *, int, unsigned); void *allocMemBlock(int); int copyFixedString(char *, void *, int); int addName(void *, char *, void *); int pushMemRegion(int); int popMemRegion(); int readEntityRefFields(EntityLoader *, void *); int readEntryCount(EntityLoader *);

/* Allocates one 168-byte record per entry of p->o, names each from the object and loads its fields. */
void loadMediumEntityRecords(EntityLoader *p) {
    char nameBuf[8];
    int i;
    int count = readEntryCount(p);
    int tableBytes;
    i = 0;
    pushMemRegion(entryTableMemRegion);
    tableBytes = count * 168;
    p->records = allocMemBlock(tableBytes);
    popMemRegion();
    memset(p->records, 0, tableBytes);
    while (({ int t = i; t < count; })) {
      {
        GameObj *o;
        if (CALL_SLOT(p->o, 20)) != 53) CALL_SLOT(p->o, 19), 0x13);
        o = p->o;
        CALL_SLOT(o, 20));
        copyFixedString(nameBuf, o->name, 8);
        addName(p, nameBuf, p->records + i * 168);
        readEntityRefFields(p, p->records + i * 168);
        i++;
      }
    }
}
