typedef struct { s16 d, i; s32 (*f)(); } VirtualSlot;
typedef struct { char pad[0x28]; VirtualSlot *vt; char q[0x18]; char tokenText[1]; } Parser;
extern void expectToken(Parser *, s32), copyFixedString(char *, char *, s32);
extern s32 readInt(Parser *), readArrayCount(Parser *);
extern f32 readFloat(Parser *);
#define NEXT(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
#define NAME(p, d) NEXT(p); copyFixedString(d, (p)->tokenText, 8)
extern void *allocMemBlock(u32), *allocInMemRegion(u32); extern void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32), freeHeapBlock(void *), func_80009E30_(void), setExtension(Parser *, char *), addName(void *, char *, void *), allocNameTableEntries(void *, s32); extern Parser *initDerivedObject(void *); extern void initBaseObject(Parser *);
#define SRC_FILE D_800CBA10
#define DEFAULT_EXT D_800CBA14
#define PARSER_VTABLE D_800CBA20
extern char SRC_FILE[], DEFAULT_EXT[]; extern VirtualSlot PARSER_VTABLE[]; extern s32 D_80126BD0;
static __inline__ Parser *newParser(void) { Parser *q = allocInMemRegion(0x658); initBaseObject(q); q->vt = PARSER_VTABLE; return q; }
#define OPEN(p, bin, k) if (bin) { p = initDerivedObject(allocInMemRegion(0x654)); if (p == 0) fatalError(SRC_FILE, 0, 0, 0); setExtension(p, DEFAULT_EXT); } else { p = newParser(); if (p == 0) fatalError(SRC_FILE, 0, 0, 0); } p->vt[17].f((char *)p + p->vt[17].d, k);
#define SHUT(p) p->vt[9].f((char *)p + p->vt[9].d); if (p) p->vt[7].f((char *)p + p->vt[7].d, 3);
typedef struct { char p[0x64]; } Element; typedef struct { s32 a[2]; VirtualSlot *vt; Element *elements; u32 count; } ElementTable; extern void initElement(Element *), readRecordFields(Element *, Parser *, char *, s32);
#define constructElement initElement
static __inline__ s32 *initArrayHeader(s32 *v, s32 n) { v += 2; v[-2] = n; return v; }
static __inline__ Element *newElementArray(s32 n) { s32 *v = (s32 *)allocMemBlock(n * sizeof(Element) + 8); s32 i; Element *e, *p; e = (Element *)initArrayHeader(v, n); p = e; i = n - 1; if (i >= 0) { do { constructElement(p); i--; p++; } while (i != -1); } return e; }

/* Reads a token-delimited table of named elements from a parser into the table, allocating the element array. */
void parseNamedElements(ElementTable *table, s32 flag, char *sourceName, s32 binary) {
    char name[8];
    Parser *parser;
    u32 i;

    if (table->elements) table->vt[3].f((char *)table + table->vt[3].d);
    OPEN(parser, binary, sourceName)
    expectToken(parser, 0x27);
    table->count = readArrayCount(parser);
    pushMemRegion(D_80126BD0);
    table->elements = newElementArray(table->count);
    popMemRegion();
    if (table->elements == 0) fatalError(SRC_FILE, 0, 0, 0);
    allocNameTableEntries(table, table->count);
    i = 0;
    while (1) {
        if (i >= table->count) break;
        expectToken(parser, 0x27);
        NAME(parser, name);
        expectToken(parser, 5);
        addName(table, name, &table->elements[i]);
        readRecordFields(&table->elements[i], parser, name, flag);
        i++;
    }
    expectToken(parser, 6);
    SHUT(parser)
}
