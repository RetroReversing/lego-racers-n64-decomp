typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { char p[0x28]; VE *vt; char q[0x18]; char x44[1]; } P;
extern void *allocInMemRegion(u32), initBaseObject(P *);
extern void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32), setExtension(P *, char *);
extern P *initDerivedObject(void *);
extern void *initDataTable(void *);
extern void readDataRecords(void *, P *, s32), readDataNames(void *, P *);
extern char D_800CB770[], D_800CB774[];
extern VE D_800CB798[];
extern s32 D_80126A50;
#define NO D_800CB770
#define EXT D_800CB774
#define VT D_800CB798
typedef struct { s32 a[2]; VE *vt; void *xc; } O;
static __inline__ P *mk(void) { P *q = allocInMemRegion(0x658); initBaseObject(q); q->vt = VT; return q; }
#define NEXT(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
#define SHUT(p) p->vt[9].f((char *)p + p->vt[9].d); if (p) p->vt[7].f((char *)p + p->vt[7].d, 3);

/* Opens a binary or text data file and reads its tokens into the loader's record and name tables. */
void loadDataFile(O *loader, char *fileName, s32 binary)
{
    P *parser;
    u32 token;

    if (loader->xc) {
        loader->vt[3].f((char *)loader + loader->vt[3].d);
    }
    if (binary) {
        parser = initDerivedObject(allocInMemRegion(0x654));
        if (parser == 0) {
            fatalError(NO, 0, 0, 0);
        }
        setExtension(parser, EXT);
    } else {
        parser = mk();
        if (parser == 0) {
            fatalError(NO, 0, 0, 0);
        }
    }
    pushMemRegion(D_80126A50);
    loader->xc = initDataTable(allocInMemRegion(0x14));
    popMemRegion();
    if (loader->xc == 0) {
        fatalError(NO, 0, 0, 0);
    }
    parser->vt[17].f((char *)parser + parser->vt[17].d, fileName);
    while (1) {
        token = NEXT(parser);
        if (token == 0) {
            break;
        }
        switch (token) {
        case 0x28:
            readDataRecords(loader->xc, parser, 2);
            break;
        case 0x29:
            readDataRecords(loader->xc, parser, 1);
            break;
        case 0x2C:
            readDataNames(loader, parser);
            break;
        }
    }
    SHUT(parser)
}
