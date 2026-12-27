typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x98]; VE e98; VE ea0; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[0x44 - 0x2C]; char name[8]; } O;
typedef struct { char p[0x10]; O *o; char p2[0x18]; char *tab; } S;
extern int entryTableMemRegion;
void *memset(void *, int, unsigned); void *allocMemBlock(int); int copyFixedString(char *, void *, int); int addName(void *, char *, void *); int pushMemRegion(int); int popMemRegion(); int parseEntryRecord(S *, void *); int readEntryCount(S *);
/* Reads a count of entry records, allocates a 96-byte slot for each, then reads each record's name and parses the record into its slot. */
void loadEntryRecordTable(S *list) {
    char name[8];
    int i;
    int off;
    int count = readEntryCount(list);
    int tableBytes;
    i = 0;
    pushMemRegion(entryTableMemRegion);
    tableBytes = count * 96;
    list->tab = allocMemBlock(tableBytes);
    popMemRegion();
    memset(list->tab, 0, tableBytes);
    while (({ int t = i; t < count; })) {
      {
        O *obj;
        if (list->o->vt->ea0.f((char *)list->o + list->o->vt->ea0.d) != 0x3A) list->o->vt->e98.f((char *)list->o + list->o->vt->e98.d, 0x13);
        obj = list->o;
        obj->vt->ea0.f((char *)obj + obj->vt->ea0.d);
        copyFixedString(name, obj->name, 8);
        addName(list, name, list->tab + i * 96);
        parseEntryRecord(list, list->tab + i * 96);
        i++;
      }
    }
}
