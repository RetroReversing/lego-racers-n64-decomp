typedef struct { s16 thisAdj; s16 unk2; s32 (*fn)(void *, ...); } VtblEntry;
typedef struct { VtblEntry e[60]; } VtblTable;
/* Virtual call: slot k of o's vtable, with this adjusted by the slot's offset. Caller supplies the args and ')'. */
#define VCALL(o, k) (o)->vtbl->e[k].fn((char *)(o) + (o)->vtbl->e[k].thisAdj
typedef struct { char nameA[8], nameB[8], nameC[8], nameD[8]; f32 valA; f32 vec[3]; } NameEntry;
typedef struct { char z[0x90]; } NameRecord;
typedef struct { char base[8]; VtblTable *vtbl; s32 unkC, unk10; NameEntry *entries; void **refsA, **refsB, **refsC; NameRecord *records; u32 recordCount; s32 unk2c, useParser; } GolNameTable;
typedef struct { s32 unk0, unk4, countOverride; char *fileName; s32 useParser; } NameTableInit;
typedef struct { char base[0x28]; VtblTable *vtbl; char pad2c[4]; s32 unk30; s32 unk34; s32 intValue; s32 unk3c; f32 floatValue; char str[8]; } GolFileParser;
extern char D_8003BF90[], D_8003BF94[];
extern VtblTable D_8003BFB8;
extern void *sLevelObjectMemRegion;
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32);
void *allocInMemRegion(u32);
void pushMemRegion(void *);
void popMemRegion(void);
GolFileParser *initDerivedObject(GolFileParser *);
void initBaseObject(GolFileParser *);
void expectToken(GolFileParser *, s32);
s32 readInt(GolFileParser *);
s32 readArrayCount(GolFileParser *);
f32 readFloat(GolFileParser *);
void copyFixedString(char *, const char *, s32);
void initRangeObject(NameRecord *);
void setExtension(GolFileParser *, const char *);
void addName(GolNameTable *, char *, void *);
void allocNameTableEntries(GolNameTable *, u32);

/* Reads a name table from a parser stream: a record count, then one record per entry
 * (an 8-byte name in the record header, then key/value tokens), each registered by name.
 * Afterwards it allocates the per-record reference arrays. Note: the 2nd and 3rd array
 * allocation checks test refsA, not the array just allocated. The ROM does this too. */
void initNameTable(GolNameTable *t, NameTableInit *q) {
    u32 i, n;
    s32 tok;
    GolFileParser *p;
    char nm[8];

    if (t->entries != 0) VCALL(t, 3));
    t->unkC = q->unk0;
    t->unk10 = q->unk4;
    t->useParser = q->useParser;
    if (t->useParser) {
        p = initDerivedObject(allocInMemRegion(0x654));
        if (p == 0) fatalError(D_8003BF90, 0, 0, 0);
        setExtension(p, D_8003BF94);
    } else {
        p = allocInMemRegion(0x658);
        initBaseObject(p);
        p->vtbl = &D_8003BFB8;
    }
    VCALL(p, 17), q->fileName);
    expectToken(p, 0x27);
    n = readArrayCount(p);
    if (n != 0) {
        t->entries = allocMemBlock(n * sizeof(NameEntry));
        if (t->entries == 0) fatalError(D_8003BF90, 0, 0, 0);
        allocNameTableEntries(t, n);
    }
    for (i = 0; ({ s32 z = i < n; z; }); i++) {
        t->entries[i].nameA[0] = 0;
        t->entries[i].nameB[0] = 0;
        t->entries[i].nameC[0] = 0;
        t->entries[i].nameD[0] = 0;
        t->entries[i].valA = 0;
        t->entries[i].vec[0] = 0;
        t->entries[i].vec[1] = 0;
        t->entries[i].vec[2] = 0;
        expectToken(p, 0x27);
        VCALL(p, 20));
        copyFixedString(nm, p->str, 8);
        expectToken(p, 5);
        while ((tok = VCALL(p, 20))) != 6) {
            switch (tok) {
            case 0x28:
                VCALL(p, 20));
                copyFixedString(t->entries[i].nameA, p->str, 8);
                break;
            case 0x29:
                VCALL(p, 20));
                copyFixedString(t->entries[i].nameB, p->str, 8);
                break;
            case 0x2a:
                VCALL(p, 20));
                copyFixedString(t->entries[i].nameC, p->str, 8);
                break;
            case 0x2b:
                VCALL(p, 20));
                copyFixedString(t->entries[i].nameD, p->str, 8);
                break;
            case 0x2c:
                t->entries[i].valA = readFloat(p);
                break;
            case 0x2d:
                t->entries[i].vec[0] = readFloat(p);
                t->entries[i].vec[1] = readFloat(p);
                t->entries[i].vec[2] = readFloat(p);
                break;
            default:
                VCALL(p, 19), 0);
                break;
            }
        }
        addName(t, nm, &t->entries[i]);
    }
    expectToken(p, 6);
    VCALL(p, 9));
    if (p != 0) VCALL(p, 7), 3);
    if (q->countOverride == -1) t->recordCount = n;
    else t->recordCount = q->countOverride;
    if (t->recordCount != 0) {
        pushMemRegion(sLevelObjectMemRegion);
        {
            u32 m = t->recordCount;
            NameRecord *b = allocMemBlock(m * sizeof(NameRecord));
            NameRecord *r = b;
            s32 j = m - 1;
            if (j >= 0) do { initRangeObject(r); j--; r++; } while (j != -1);
            t->records = b;
            if (b == 0) fatalError(D_8003BF90, 0, 0, 0);
        }
        t->refsA = allocMemBlock(t->recordCount * 4);
        if (t->refsA == 0) fatalError(D_8003BF90, 0, 0, 0);
        t->refsB = allocMemBlock(t->recordCount * 4);
        if (t->refsA == 0) fatalError(D_8003BF90, 0, 0, 0);
        t->refsC = allocMemBlock(t->recordCount * 4);
        if (t->refsA == 0) fatalError(D_8003BF90, 0, 0, 0);
        popMemRegion();
        for (i = 0; i < t->recordCount; i++) {
            t->refsA[i] = 0;
            t->refsB[i] = 0;
            t->refsC[i] = 0;
        }
    }
    t->unk2c = 0;
}
