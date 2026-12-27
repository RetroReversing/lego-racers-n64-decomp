typedef struct { s16 thisAdjust; s16 slot; s32 (*fn)(void *, ...); } VEntry;
typedef struct { VEntry e[60]; } VTable;
#define VCALL0(o, v, k) ((o)->v->e[k].fn((char *)(o) + (o)->v->e[k].thisAdjust))
#define VCALL1(o, v, k, a) ((o)->v->e[k].fn((char *)(o) + (o)->v->e[k].thisAdjust, a))

typedef struct { char p[0x28]; VTable *v; char q[4]; s32 f30; s32 p34; s32 x38; s32 x3c; f32 x40; char s[8]; } FileParser;
typedef struct { char s[8]; } Name8;
typedef struct { u8 c[4]; } Color4;
typedef struct { s32 x0; char p[0x128]; VTable *v; } Group;
typedef struct { char p[0x1c]; s32 x1c; char q[8]; u32 x28; Name8 x2c; Color4 x34, x38; } NameEntry;
typedef struct { char z[12]; } NameSlot;
typedef struct { char p[8]; VTable *v; Group *g; s32 x10; u32 n; NameSlot *x18; u16 **x1c; u16 *x20; } NameTable;

extern char D_8003C8B0[], D_8003C8B4[];
extern VTable D_8003C8D8;
void pushNameTableEntry(Group *, NameTable *);
void buildNameTableText(NameTable *);
void readWideName(NameTable *, FileParser *, u16 *, u16 *);
s32 setNameSpan(NameSlot *, u16 *, u16);
void *memcpy(void *, const void *, u32);
void fatalError(const char *, s32, s32, s32);
FileParser *initDerivedObject(FileParser *);
void initBaseObject(FileParser *);
void setExtension(FileParser *, const char *);
void *allocInMemRegion(u32);
void expectToken(FileParser *, s32);
s32 readInt(FileParser *);
u32 func_80009C8C(FileParser *);
void copyFixedString(char *, const char *, s32);
void addName(NameTable *, char *, void *);
void allocNameTableEntries(NameTable *, u32);

/* Loads a name table from a text or binary file. Each entry is a name plus optional
 * tint, shadow colour and alternative string, read from the parser's token stream. */
void loadNameTable(NameTable *table, Group *group, char *name, s32 bin) {
    u32 i;
    s32 k;
    FileParser *parser;
    NameEntry *entry;
    u16 nameBuf[100];
    Name8 entryName;
    Color4 tint, shadow;
    u16 nameLen;
    u16 flags;

    if (table->n != 0) VCALL0(table, v, 3);
    table->g = group;
    pushNameTableEntry(group, table);
    if (bin) {
        parser = initDerivedObject(allocInMemRegion(0x654));
        if (parser == 0) fatalError(D_8003C8B0, 0, 0, 0);
        setExtension(parser, D_8003C8B4);
    } else {
        parser = allocInMemRegion(0x658);
        initBaseObject(parser);
        parser->v = &D_8003C8D8;
        if (parser == 0) fatalError(D_8003C8B0, 0, 0, 0);
    }
    VCALL1(parser, v, 17, name);
    expectToken(parser, 0x27);
    if ((table->n = func_80009C8C(parser)) == 0) {
        VCALL0(parser, v, 9);
        if (parser != 0) VCALL1(parser, v, 7, 3);
        return;
    }
    allocNameTableEntries(table, table->n);
    VCALL0(table, v, 4);
    for (i = 0; ({ s32 z = i < table->n; z; }); i++) {
        expectToken(parser, 0x27);
        entry = (NameEntry *)VCALL1(table, v, 10, i);
        flags = 0;
        VCALL0(parser, v, 20);
        copyFixedString(entryName.s, parser->s, 8);
        addName(table, entryName.s, entry);
        expectToken(parser, 5);
        tint.c[0] = 0; tint.c[1] = 0; tint.c[2] = 0; tint.c[3] = 0xff;
        shadow.c[0] = 0xff; shadow.c[1] = 0xff; shadow.c[2] = 0xff; shadow.c[3] = 0xff;
        while ((k = VCALL0(parser, v, 20)) != 6) {
            switch (k) {
            case 0x28: flags = (flags | 8) & ~0x10; break;
            case 0x29: flags = (flags | 0x10) & ~8; break;
            case 0x2a:
                flags |= 0x20;
                tint.c[0] = readInt(parser);
                tint.c[1] = readInt(parser);
                tint.c[2] = readInt(parser);
                break;
            case 0x2c: entry->x1c = readInt(parser); break;
            case 0x2b:
                readWideName(table, parser, nameBuf, &nameLen);
                table->x20[i] = nameLen;
                VCALL1(table, v, 5, i);
                memcpy(table->x1c[i], nameBuf, nameLen * 2);
                table->x1c[i][nameLen] = 0;
                if (!setNameSpan(&table->x18[i], table->x1c[i], table->x20[i] + 1)) fatalError(D_8003C8B0, 0, 0, 0);
                break;
            case 0x2d:
                shadow.c[0] = readInt(parser);
                shadow.c[1] = readInt(parser);
                shadow.c[2] = readInt(parser);
                break;
            default: VCALL1(parser, v, 19, 0); break;
            }
        }
        entry->x2c = entryName;
        entry->x28 = flags;
        entry->x38 = shadow;
        if (flags & 0x20) {
            entry->x34 = tint;
            entry->x28 |= 0x800;
        }
    }
    expectToken(parser, 6);
    VCALL0(parser, v, 9);
    if (parser != 0) VCALL1(parser, v, 7, 3);
    buildNameTableText(table);
}
