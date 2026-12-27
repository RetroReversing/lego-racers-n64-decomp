typedef struct { s16 thisAdj; s16 unk2; s32 (*fn)(void*, ...); } VE;
#define VCALL(o,v,k) (o)->v->e[k].fn((char *)(o) + (o)->v->e[k].thisAdj
typedef struct { VE e[60]; } VT;
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);

void pushMemRegion(void *); void popMemRegion(void); void *allocInMemRegion(u32);
typedef struct { char base[0x28]; VT *v; char q[4]; s32 f30; s32 p34; s32 intValue; s32 x3c; f32 floatValue; char str[8]; } GolFileParser;
void expectToken(GolFileParser *, s32); s32 readInt(GolFileParser *); f32 readFloat(GolFileParser *); u32 readArrayCount(GolFileParser *); void copyFixedString(char *, const char *, s32); void memset(void *, s32, s32); void addName(void *, char *, void *); void allocNameTableEntries(void *, u32); GolFileParser *initDerivedObject(GolFileParser *); void initBaseObject(GolFileParser *); void setExtension(GolFileParser *, const char *);
typedef struct { char s[8]; } Name8;
typedef struct { u8 c[4]; } Color4;
typedef struct { s32 info; char p[0x128]; VT *v; } G;
typedef struct { char p[0x20]; G *owner; Color4 colorA; char q[0x14]; u16 flags; Name8 name; Color4 colorB; } E;
typedef struct { char p[8]; VT *v; G *owner; s32 unk10; u32 count; } T;
extern char D_8003CCF0[], D_8003CCF4[]; extern VT D_8003CD18; void linkChildNode(G *, T *); void resetInactiveChildren(T *);

/* Loads a name table of object entries for one owner object from a file: a count, then per entry a name, flag
 * keywords (0x28-0x2c) and two colors. Each entry records its owner and flags and is registered by name. */
void loadObjectNameTable(T *table, G *owner, char *fileName, s32 binary) {
    u32 i; s32 token; GolFileParser *parser; E *entry; Name8 nameBuf; Color4 colorA, colorB; u16 flags;
    if (table->count != 0) VCALL(table, v, 3));
    table->owner = owner;
    linkChildNode(owner, table);
    if (binary) {
        parser = initDerivedObject(allocInMemRegion(0x654));
        if (parser == 0) fatalError(D_8003CCF0, 0, 0, 0);
        setExtension(parser, D_8003CCF4);
    } else {
        GolFileParser *fileObj = allocInMemRegion(0x658);
        initBaseObject(fileObj);
        fileObj->v = &D_8003CD18;
        parser = fileObj;
        if (parser == 0) fatalError(D_8003CCF0, 0, 0, 0);
    }
    VCALL(parser, v, 17), fileName);
    expectToken(parser, 0x27);
    if ((table->count = readArrayCount(parser)) == 0) {
        VCALL(parser, v, 9));
        if (parser != 0) VCALL(parser, v, 7), 3);
        return;
    }
    allocNameTableEntries(table, table->count);
    VCALL(table, v, 4));
    for (i = 0; ({ s32 z = i < table->count; z; }); i++) {
        expectToken(parser, 0x27);
        entry = (E *)VCALL(table, v, 9), i);
        flags = 0;
        VCALL(parser, v, 20));
        copyFixedString(nameBuf.s, parser->str, 8);
        addName(table, nameBuf.s, entry);
        expectToken(parser, 5);
        colorA.c[0] = 0; colorA.c[1] = 0; colorA.c[2] = 0; colorA.c[3] = 0xff;
        colorB.c[0] = 0xff; colorB.c[1] = 0xff; colorB.c[2] = 0xff; colorB.c[3] = 0xff;
        while ((token = VCALL(parser, v, 20))) != 6) {
            switch (token) {
            case 0x28: flags |= 4; break;
            case 0x29: flags = (flags | 8) & ~0x10; break;
            case 0x2a: flags = (flags | 0x10) & ~8; break;
            case 0x2b:
                flags |= 0x20;
                colorA.c[0] = readInt(parser);
                colorA.c[1] = readInt(parser);
                colorA.c[2] = readInt(parser);
                break;
            case 0x2c:
                colorB.c[0] = readInt(parser);
                colorB.c[1] = readInt(parser);
                colorB.c[2] = readInt(parser);
                break;
            default: VCALL(parser, v, 19), 0); break;
            }
        }
        entry->name = nameBuf;
        if (VCALL(owner, v, 68))) flags |= 0x40;
        if (flags & 0x20) {
            if (owner->info & 0x200) flags |= 0x80;
        }
        entry->flags = flags;
        entry->colorB = colorB;
        if (flags & 0x20) {
            entry->colorA = colorA;
            entry->flags |= 0x800;
        }
        entry->owner = owner;
    }
    expectToken(parser, 6);
    VCALL(parser, v, 9));
    if (parser != 0) VCALL(parser, v, 7), 3);
    resetInactiveChildren(table);
}
