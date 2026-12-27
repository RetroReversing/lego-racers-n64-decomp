typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } TokenReader;
typedef struct { char p[0x10]; TokenReader *o; char p2[0x38]; char *tab; } EntryTable;

extern int entryTableMemRegion;
extern char D_800CD640[];
s32 readEntryCount(void *);
void *allocMemBlock(int);
void *memset(void *, int, unsigned);
void copyFixedString(char *, char *, s32);
void fatalError(void *, s32, s32, s32);
int pushMemRegion(int);
void popMemRegion(void);
int addName__12GolNameTablePCcPv(void *, char *, void *);
void parseEntryField(EntryTable *, char *);

static __inline__ s32 nextToken(TokenReader *o) { return o->vt->e[20].f((char *)o + o->vt->e[20].d); }
static __inline__ void readError(TokenReader *o, s32 kind) { o->vt->e[19].f((char *)o + o->vt->e[19].d, kind); }

/* Reads an entry table: its entry count, a zeroed block of 0x104-byte entries, then for each entry its name token (added to the name table) and its fields. */
void loadEntryTableWithNames(EntryTable *p) {
    char buf[8];
    int i;
    int n = readEntryCount(p);
    int size;

    pushMemRegion(entryTableMemRegion);
    size = n * 0x104;
    p->tab = allocMemBlock(size);
    popMemRegion();
    if (!p->tab) fatalError(D_800CD640, 0, 0, 0);
    memset(p->tab, 0, n * 0x104);
    i = 0;
    while (({ int t = i; t < n; })) {
        TokenReader *o;
        if (nextToken(p->o) != 0x3e) readError(p->o, 0x13);
        o = p->o;
        nextToken(o);
        copyFixedString(buf, o->name, 8);
        addName__12GolNameTablePCcPv(p, buf, p->tab + i * 0x104);
        parseEntryField(p, p->tab + i * 0x104);
        i++;
    }
}
