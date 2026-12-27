typedef struct { s16 thisAdjust; s16 id; s32 (*fn)(void *, ...); } VEntry;
typedef struct { VEntry e[60]; } VTable;
#define VCALL0(o, v, k) ((o)->v->e[k].fn((char *)(o) + (o)->v->e[k].thisAdjust))
#define VCALL1(o, v, k, a) ((o)->v->e[k].fn((char *)(o) + (o)->v->e[k].thisAdjust, a))
typedef struct { char p[0x28]; VTable *v; char q[4]; s32 f30; s32 p34; s32 x38; char q2[8]; char s[8]; } FileParser;
typedef struct { void *owner; s32 isBinary; char p[0x88]; f32 scale; char q[0x58]; VTable *v; } TrackLoader;
extern char D_8003DE64[], D_8003DE68[];
extern VTable D_8003E178;
void *allocInMemRegion(u32);
void fatalError(const char *, s32, s32, s32);
void setExtension(FileParser *, const char *);
FileParser *initDerivedObject(FileParser *);
void initBaseObject(FileParser *);
void linkTrackObjects(TrackLoader *);
void readNameListCompact(TrackLoader *, FileParser *);
void readNameList(TrackLoader *, FileParser *);
void loadTrackNameTable(TrackLoader *, FileParser *);
void readNameListAlt(TrackLoader *, FileParser *);
void readShortNames(TrackLoader *, FileParser *);
void readTrackNameArray(TrackLoader *, FileParser *);
void loadTrackNameList(TrackLoader *, FileParser *);
void readNameArray(TrackLoader *, FileParser *);
void readRecordArray(TrackLoader *, FileParser *);
void parseEntryTable(TrackLoader *, FileParser *);
void readEntryDefs(TrackLoader *, FileParser *);
void loadTokenEntries(TrackLoader *, FileParser *);
void readItemList(TrackLoader *, FileParser *);
void parseTrackNameTokens(TrackLoader *, FileParser *);
void readEntryTable(TrackLoader *, FileParser *);
void readColorEntries(TrackLoader *, FileParser *);
void parseLights(TrackLoader *, FileParser *);

/* Loads one track data file: picks the binary or text parser, then dispatches each tag
 * from the token stream to its reader until the end-of-file tag (0). */
void loadTrackDataFile(TrackLoader *loader, void *owner, char *name, s32 isBinary, f32 scale) {
    FileParser *parser;
    s32 tag;

    if (loader->owner != 0) VCALL0(loader, v, 7);
    loader->owner = owner;
    loader->scale = scale;
    if (isBinary) {
        parser = initDerivedObject(allocInMemRegion(0x654));
        if (parser == 0) fatalError(D_8003DE64, 0, 0, 0);
        setExtension(parser, D_8003DE68);
    } else {
        parser = allocInMemRegion(0x658);
        initBaseObject(parser);
        parser->v = &D_8003E178;
        if (parser == 0) fatalError(D_8003DE64, 0, 0, 0);
    }
    VCALL1(parser, v, 17, name);
    loader->isBinary = isBinary;
    while ((tag = VCALL0(parser, v, 20)) != 0) {
        switch (tag) {
        case 0x27: readNameListCompact(loader, parser); break;
        case 0x28: readNameList(loader, parser); break;
        case 0x29: loadTrackNameTable(loader, parser); break;
        case 0x2a: readNameListAlt(loader, parser); break;
        case 0x2b: readShortNames(loader, parser); break;
        case 0x2c: readTrackNameArray(loader, parser); break;
        case 0x2d: loadTrackNameList(loader, parser); break;
        case 0x40: readNameArray(loader, parser); break;
        case 0x2e: readRecordArray(loader, parser); break;
        case 0x2f: parseEntryTable(loader, parser); break;
        case 0x30: readEntryDefs(loader, parser); break;
        case 0x41: loadTokenEntries(loader, parser); break;
        case 0x37: readItemList(loader, parser); break;
        case 0x3d: parseTrackNameTokens(loader, parser); break;
        case 0x43: readEntryTable(loader, parser); break;
        case 0x48: readColorEntries(loader, parser); break;
        case 0x49: parseLights(loader, parser); break;
        }
    }
    VCALL0(parser, v, 9);
    VCALL0(loader, v, 3);
    VCALL0(loader, v, 2);
    VCALL0(loader, v, 4);
    linkTrackObjects(loader);
    VCALL0(loader, v, 1);
    if (parser != 0) VCALL1(parser, v, 7, 3);
}
