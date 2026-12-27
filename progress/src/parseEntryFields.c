typedef struct { s16 d, pad; s32 (*f)(); } VE;
typedef struct { char pad[0x98]; VE e98; VE ea0; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[0x34 - 0x2C]; unsigned int tag; char p3[0x44 - 0x38]; char name[8]; } O;
typedef struct { char p[0x10]; O *o; void *x14; } S;
typedef struct { char p[0x38]; int count; char *items; float scale; int flags; char mode[4]; } E;
static __inline__ unsigned int getTag(O *o) { return o->tag; }
#define nodeType(o) ((o)->vt->ea0.f((char *)(o) + (o)->vt->ea0.d))
#define skipNode(o, a) ((o)->vt->e98.f((char *)(o) + (o)->vt->e98.d, a))
extern int entryTableMemRegion; extern char buildRingLoop[];
void parseSubRecord(S *, E *); int readInt(O *); float readFloat(O *); int pushMemRegion(int); void *allocMemBlock(int); int popMemRegion(); void fatalError(char *, int, int, int); void readIntQuad(S *, char *); void readMatrix3x3(S *, char *);
/* Parses the fields of one record entry, reading nodes until the closing marker (type 6). */
void parseEntryFields(S *p, E *e) {
    if (nodeType(p->o) != 5) skipNode(p->o, 5);
    while (({ int t = nodeType(p->o); t; }) != 6) {
        O *o = p->o;
        int i;
        switch (getTag(o)) {
        case 0x36: parseSubRecord(p, e); break;
        case 0x33: e->count = readInt(o); e->flags = readInt(p->o); e->scale = readFloat(p->o); break;
        case 0x2F:
            if (e->count == 0) skipNode(o, 0x13);
            pushMemRegion(entryTableMemRegion);
            e->items = allocMemBlock(e->count << 4);
            popMemRegion();
            if (e->items == 0) fatalError(buildRingLoop + 0xAE8, 0, 0, 0);
            for (i = 0; i < e->count; i++) readIntQuad(p, e->items + i * 16);
            break;
        case 0x2E: readMatrix3x3(p, e->mode); break;
        default: skipNode(p->o, 0xD); break;
        }
    }
}
