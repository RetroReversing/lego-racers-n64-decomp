typedef struct { short thisOffset; short slot; int (*fn)(); } VEntry;
typedef struct { char pad[0x98]; VEntry expectTag; VEntry readTag; } VTable;
typedef struct { char pad[0x28]; VTable *vt; char pad2[0x44 - 0x2C]; char name[8]; } Source;
typedef struct { char pad[0x10]; Source *o; char pad2[0x30]; char *tab; } Parser;
extern int entryTableMemRegion;
void *memset(void *, int, unsigned); void *allocMemBlock(int); int copyFixedString(char *, void *, int); int addName(void *, char *, void *); int pushMemRegion(int); int popMemRegion(); int parseElementAttributes(Parser *, void *); int readEntryCount(Parser *);
/* Reads a counted table of 184-byte elements from the parser's source: each element's tag, name and attributes. */
void readElementTable(Parser *parser) {
    char name[8];
    int index;
    int tableBytes;
    int count = readEntryCount(parser);
    index = 0;
    pushMemRegion(entryTableMemRegion);
    tableBytes = count * 184;
    parser->tab = allocMemBlock(tableBytes);
    popMemRegion();
    memset(parser->tab, 0, tableBytes);
    while (({ int t = index; t < count; })) {
        {
            Source *source;
            if (parser->o->vt->readTag.fn((char *)parser->o + parser->o->vt->readTag.thisOffset) != 0x40) parser->o->vt->expectTag.fn((char *)parser->o + parser->o->vt->expectTag.thisOffset, 0x13);
            source = parser->o;
            source->vt->readTag.fn((char *)source + source->vt->readTag.thisOffset);
            copyFixedString(name, source->name, 8);
            addName(parser, name, parser->tab + index * 184);
            parseElementAttributes(parser, parser->tab + index * 184);
            index++;
        }
    }
}
