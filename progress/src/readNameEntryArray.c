typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x98]; VE e98; VE ea0; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[0x44 - 0x2C]; char name[8]; } O;
typedef struct { char p[0x10]; O *o; char p2[0x28]; char *tab; } S;
extern int entryTableMemRegion;
void *memset(void *, int, unsigned); void *allocMemBlock(int); int copyFixedString(char *, void *, int); int addName(void *, char *, void *); int pushMemRegion(int); int popMemRegion(); int parseTaggedFields(S *, void *); int readEntryCount(S *);

/* Reads the counted name-entry table for this reader: allocates 24 bytes per entry, then for each entry copies its name, adds it to the name table and parses its tagged fields. */
void readNameEntryArray(S *reader) {
    char name[8];
    int index;
    int off;
    int count = readEntryCount(reader);
    int allocSize;
    index = 0;
    pushMemRegion(entryTableMemRegion);
    allocSize = count * 24;
    reader->tab = allocMemBlock(allocSize);
    popMemRegion();
    memset(reader->tab, 0, allocSize);
    while (({ int t = index; t < count; })) {
      {
        O *o;
        if (reader->o->vt->ea0.f((char *)reader->o + reader->o->vt->ea0.d) != 0x38) reader->o->vt->e98.f((char *)reader->o + reader->o->vt->e98.d, 0x13);
        o = reader->o;
        o->vt->ea0.f((char *)o + o->vt->ea0.d);
        copyFixedString(name, o->name, 8);
        addName(reader, name, reader->tab + index * 24);
        parseTaggedFields(reader, reader->tab + index * 24);
        index++;
      }
    }
}
