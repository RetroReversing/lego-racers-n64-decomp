typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x98]; VE e98; VE ea0; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[0x44 - 0x2C]; char name[8]; } O;
typedef struct { char p[0x10]; O *o; char p2[0x18]; char *tab; } S;
extern int entryTableMemRegion;
void *memset(void *, int, unsigned); void *allocMemBlock(int); int copyFixedString(char *, void *, int); int addName(void *, char *, void *); int pushMemRegion(int); int popMemRegion(); int readTaggedNameList(S *, void *); int readEntryCount(S *);
/* Reads the number of named entries, allocates a zeroed table of 44-byte slots, then for each entry expects token 0x34, reads its name, adds the name to the name table and reads its tagged name list into its slot. */
void loadNamedNameTable(S *reader) {
    char name[8];
    int index;
    int off;
    int count = readEntryCount(reader);
    int tableSize;
    index = 0;
    pushMemRegion(entryTableMemRegion);
    tableSize = count * 44;
    reader->tab = allocMemBlock(tableSize);
    popMemRegion();
    memset(reader->tab, 0, tableSize);
    while (({ int t = index; t < count; })) {
      {
        O *o;
        if (reader->o->vt->ea0.f((char *)reader->o + reader->o->vt->ea0.d) != 0x34) reader->o->vt->e98.f((char *)reader->o + reader->o->vt->e98.d, 0x13);
        o = reader->o;
        o->vt->ea0.f((char *)o + o->vt->ea0.d);
        copyFixedString(name, o->name, 8);
        addName(reader, name, reader->tab + index * 44);
        readTaggedNameList(reader, reader->tab + index * 44);
        index++;
      }
    }
}
