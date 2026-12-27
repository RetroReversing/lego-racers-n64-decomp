typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x98]; VE e98; VE ea0; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[0x34 - 0x2C]; unsigned int tag; char p3[0x44 - 0x38]; char name[8]; } O;
typedef struct { char p[0x10]; O *o; void *x14; } S;
typedef struct { char p[0x78]; int x78; char p2[8]; int x84[6]; int x9c[6]; int xb4[6]; char xcc[4]; char xd0[8]; int xd8; int xdc; } E;
static __inline__ unsigned int getTag(O *o) { return o->tag; }
#define TYPE(o) ((o)->vt->ea0.f((char *)(o) + (o)->vt->ea0.d))
#define SKIP(o, a) ((o)->vt->e98.f((char *)(o) + (o)->vt->e98.d, a))
void resetEntryMasks(S *, E *); void *memset(void *, int, unsigned); int findNodeByName(void *, char *); int findNamedEntry(void *, char *); void parseEntryTagFields(S *, E *); void readFourBytes(S *, char *); int readInt(O *);
/* Parses one record's tagged fields until its closing token (type 6). Tag 0x29 and
 * 0x28 each resolve six names into x84 and x9c; tag 0x2A reads a block of six
 * entries; tag 0x33 reads an int. Unknown tags are skipped. */
void parseRecordFields(S *parser, E *rec) {
    resetEntryMasks(parser, rec);
    memset(rec->xb4, 0xFF, 0x18);
    if (TYPE(parser->o) != 5) SKIP(parser->o, 5);
    while (({ int t = TYPE(parser->o); t; }) != 6) {
        O *o = parser->o;
        int i;
        switch (getTag(o)) {
        case 0x29:
            i = 0;
            while (({ int t = i; t < 6; })) { O *nameTok = parser->o; TYPE(nameTok); rec->x84[i] = findNodeByName(parser->x14, nameTok->name); i++; }
            break;
        case 0x28:
            i = 0;
            while (({ int t = i; t < 6; })) { O *nameTok = parser->o; TYPE(nameTok); rec->x9c[i] = findNamedEntry(parser->x14, nameTok->name); i++; }
            break;
        case 0x2A:
            readFourBytes(parser, rec->xd0);
            for (i = 0; i < 6; i++) readFourBytes(parser, (char *)&rec->xb4[i]);
            for (i = 0; i < 6; i++) readFourBytes(parser, (char *)rec + 0x52 + i * 4);
            rec->x78 = 1;
            break;
        case 0x33:
            rec->xd8 = readInt(o);
            rec->xdc = 1;
            break;
        default: parseEntryTagFields(parser, rec); break;
        }
    }
}
