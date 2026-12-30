typedef struct { s16 d, i; s32 (*f)(); } VtEntry;
typedef struct { char p[0x28]; VtEntry *vt; char q[0x18]; char x44[1]; } GolParser;
typedef struct { char p[0x24]; } GolEntry;
typedef struct { s32 loadedGroup; u32 count; GolEntry *entries; } EntryTable;

extern void expectToken(GolParser *, s32), copyFixedString(char *, char *, s32);
extern s32 readInt(GolParser *);
extern void *allocMemBlock(u32), *allocInMemRegion(u32);
extern void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32), initBaseObject(GolParser *), setExtension__13GolFileParserPCc(GolParser *, char *);
extern GolParser *initDerivedObject(void *);
extern VtEntry entryParserVtable[];
extern char D_800CB380[], D_800CB384[];
extern s32 gOverlayEntryMemRegion;
extern void clearEntryTable(EntryTable *), initEntry(GolEntry *, s32, s32, s32, s32, s32, s32, s32);
extern void constructEntry(GolEntry *);

#define NEXT_TOKEN(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
#define RAISE_ERROR(p, k) (p)->vt[19].f((char *)(p) + (p)->vt[19].d, k)

static __inline__ GolParser *newParser(void) { GolParser *q = allocInMemRegion(0x658); initBaseObject(q); q->vt = entryParserVtable; return q; }
static __inline__ s32 *storeArrayCount(s32 *block, s32 count) { block += 2; block[-2] = count; return block; }
static __inline__ GolEntry *allocEntries(s32 count) {
    s32 *block = (s32 *)allocMemBlock(count * sizeof(GolEntry) + 8);
    s32 i;
    GolEntry *entries, *p;
    entries = (GolEntry *)storeArrayCount(block, count);
    p = entries;
    i = count - 1;
    if (i >= 0) { do { constructEntry(p); i--; p++; } while (i != -1); }
    return entries;
}

/* Loads a counted table of entries from a text or binary GOL file into table, tagged with
 * groupId. Each entry's attributes are read as tokens and passed to initEntry. */
void loadEntryTable(EntryTable *table, s32 kind, s32 groupId, s32 resource, s32 binary)
{
    GolParser *parser;
    u32 i, tok;

    if (table->loadedGroup) clearEntryTable(table);
    table->loadedGroup = groupId;

    if (binary) {
        parser = initDerivedObject(allocInMemRegion(0x654));
        if (parser == 0) fatalError(D_800CB380, 0, 0, 0);
        setExtension__13GolFileParserPCc(parser, D_800CB384);
    } else {
        parser = newParser();
        if (parser == 0) fatalError(D_800CB380, 0, 0, 0);
    }
    parser->vt[17].f((char *)parser + parser->vt[17].d, resource);

    expectToken(parser, 0x27);
    expectToken(parser, 7);
    table->count = readInt(parser);
    if (table->count) {
        expectToken(parser, 8);
        expectToken(parser, 5);
        pushMemRegion(gOverlayEntryMemRegion);
        table->entries = allocEntries(table->count);
        popMemRegion();
        if (table->entries == 0) fatalError(D_800CB380, 0, 0, 0);

        i = 0;
        while (1) {
            s32 valueA, valueB, valueC, valueD, flags;
            if (i >= table->count) break;
            expectToken(parser, 0x27);
            expectToken(parser, 5);
            valueC = 0; valueB = 0; valueA = 0; flags = 0; valueD = -1;
            /* Read attribute tokens until the closing token (6). */
            while ((tok = NEXT_TOKEN(parser)) != 6) {
                switch (tok) {
                case 0x28:
                    if (NEXT_TOKEN(parser) == 0x2B) { flags |= 2; valueA = readInt(parser); }
                    else valueA = *(s32 *)((char *)parser + 0x38);
                    break;
                case 0x29:
                    if (NEXT_TOKEN(parser) == 0x2B) { flags |= 4; valueB = readInt(parser); }
                    else valueB = *(s32 *)((char *)parser + 0x38);
                    break;
                case 0x2A: valueD = readInt(parser); break;
                case 0x2D: valueC = readInt(parser); break;
                default: RAISE_ERROR(parser, 0); break;
                }
            }
            initEntry(&table->entries[i], kind, table->loadedGroup, valueA, valueB, valueC, valueD, flags);
            i++;
        }
    }
    parser->vt[9].f((char *)parser + parser->vt[9].d);
    if (parser) parser->vt[7].f((char *)parser + parser->vt[7].d, 3);
}
