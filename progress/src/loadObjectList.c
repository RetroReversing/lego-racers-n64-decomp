typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VEntry;
#define VCALL(o, v, k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VEntry e[60]; } VTable;
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32);
void pushMemRegion(void *);
void popMemRegion(void);
void *allocInMemRegion(u32);
typedef struct { char p[0x28]; VTable *v; char q[4]; s32 f30; s32 p34; s32 x38; char q2[8]; char s[8]; } FileParser;
void expectToken(FileParser *, s32);
u32 readArrayCount(FileParser *);
void allocNameTableEntries(void *, u32);
FileParser *initDerivedObject(FileParser *);
void initBaseObject(FileParser *);
void setExtension(FileParser *, const char *);
typedef struct { char z[0x194]; } ObjectRecord;
typedef struct { char z[0x44]; } ObjectDef;
typedef struct { char p[8]; VTable *v; ObjectRecord *records; ObjectDef *defs; char q[0x320]; u32 defCount; u32 recordCount; } ObjectList;
extern void *levelMemRegion;
extern char D_8003BD10[], D_8003BD14[];
extern VTable D_8003BD20;
void initObjectWithDefaults(void *);
void initObjectDef(void *);
void parseObjectDef(ObjectDef *, s32, s32, FileParser *, ObjectList *);
void initRecordEntryPool(ObjectRecord *, s32, s32);

/* Loads one object list from the token parser: first the record array
 * (recordCount entries), then the definition array whose count comes from the
 * file, parsing each definition, then runs the per-record setup pass. isBinary
 * picks the binary-format parser instead of the text parser. */
void loadObjectList(ObjectList *list, u32 recordCount, s32 recordArg, s32 lookup, s32 table, char *name, s32 isBinary)
{
    u32 i;
    FileParser *parser;

    if (list->defs != 0) {
        VCALL(list, v, 3));
    }
    list->recordCount = recordCount;
    pushMemRegion(levelMemRegion);
    {
        u32 count = list->recordCount;
        {
            s32 *hdr = (s32 *)((char *)allocMemBlock(count * 404 + 8) + 8);
            char *base, *item;
            s32 remaining;

            hdr[-2] = count;
            base = (char *)hdr;
            item = base;
            remaining = count - 1;
            if (remaining >= 0) do {
                initObjectWithDefaults(item);
                remaining--;
                item += 404;
            } while (remaining != -1);
            list->records = (void *)base;
        }
    }
    popMemRegion();
    if (list->records == 0) fatalError(D_8003BD10, 0, 0, 0);

    if (isBinary) {
        parser = initDerivedObject(allocInMemRegion(0x654));
        if (parser == 0) fatalError(D_8003BD10, 0, 0, 0);
        setExtension(parser, D_8003BD14);
    } else {
        FileParser *textParser = allocInMemRegion(0x658);
        initBaseObject(textParser);
        textParser->v = &D_8003BD20;
        parser = textParser;
        if (parser == 0) fatalError(D_8003BD10, 0, 0, 0);
    }

    VCALL(parser, v, 17), name);
    expectToken(parser, 0x27);
    if ((list->defCount = readArrayCount(parser)) != 0) {
        pushMemRegion(levelMemRegion);
        {
            u32 count = list->defCount;
            {
                s32 *hdr = (s32 *)((char *)allocMemBlock(count * 68 + 8) + 8);
                char *base, *item;
                s32 remaining;

                hdr[-2] = count;
                base = (char *)hdr;
                item = base;
                remaining = count - 1;
                if (remaining >= 0) do {
                    initObjectDef(item);
                    remaining--;
                    item += 68;
                } while (remaining != -1);
                list->defs = (void *)base;
            }
        }
        popMemRegion();
        if (list->defs == 0) fatalError(D_8003BD10, 0, 0, 0);
        allocNameTableEntries(list, list->defCount);
        for (i = 0; i < list->defCount; i++) {
            parseObjectDef(&list->defs[i], table, lookup, parser, list);
        }
        expectToken(parser, 6);
    }

    VCALL(parser, v, 9));
    if (parser != 0) VCALL(parser, v, 7), 3);
    for (i = 0; i < list->recordCount; i++) {
        initRecordEntryPool(&list->records[i], recordArg, lookup);
    }
}
