typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[0x18]; char name[8]; } O;
typedef struct { char p[0x10]; O *o; char p2[0x2c]; char *tab; char p3[0x58 - 0x44]; s32 count; } S;

extern int entryTableMemRegion;
void *memset(void*,int,unsigned); void *allocMemBlock(int); int copyFixedString(char*,void*,int); int addName(void*,char*,void*); int pushMemRegion(int); int popMemRegion(); int parseEntryFields(S*,void*); int readEntryCount(S*);

static __inline__ s32 readToken(O *o) { return o->vt->e[20].f((char *)o + o->vt->e[20].d); }
static __inline__ void raiseError(O *o, s32 code) { o->vt->e[19].f((char *)o + o->vt->e[19].d, code); }

/* Reads a counted table of 0x74-byte entries. Each entry opens with token 0x3f, takes its name from the record, then gets its fields from parseEntryFields. */
void readNamedEntryTable(S *p) {
    char buf[8];
    int i;
    int n, size;
    int r = readEntryCount(p);
    int h;

    i = 0;
    h = entryTableMemRegion;
    n = r;
    p->count = n;
    pushMemRegion(h);
    size = n * 0x74;
    p->tab = allocMemBlock(size);
    popMemRegion();
    memset(p->tab, 0, size);
    while (({ int t = i; t < n; })) {
        O *o;
        if (readToken(p->o) != 0x3f) raiseError(p->o, 0x13);
        o = p->o;
        readToken(o);
        copyFixedString(buf, o->name, 8);
        addName(p, buf, p->tab + i * 0x74);
        parseEntryFields(p, p->tab + i * 0x74);
        i++;
    }
}
