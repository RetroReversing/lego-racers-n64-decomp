typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } Vec3;
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct TokenReader { u8 pad00[40]; VE *vt; } TokenReader;
typedef struct Part { s32 unk00; u8 pad04[0x44]; s32 tag; u8 pad4C[0x1C]; } Part;
typedef struct NameTable { s32 count; } NameTable;
typedef struct Assets { u8 pad00[188]; NameTable nameTable; } Assets;
typedef struct Loader {
    s32 unk00;
    void *object;
    u8 pad08[0x20];
    Part *parts;
    u8 pad2C[8];
    u32 partCount;
    s32 unk38;
    s32 partArg;
    u8 pad40[0x18];
    s32 typeFlags;
    Assets *assets;
    u8 pad60[0x1908];
    s32 shapeA, shapeB, unk1970, unk1974;
    s32 lookup1978, lookup197C, lookup1980, lookup1984, lookup1988, lookup198C, lookup1990, lookup1994;
} Loader;
extern char D_800CECDC[], D_800CED08[], D_800CED0C[], D_800CED14[], D_800CED1C[], D_800CED24[], D_800CED2C[], D_800CED34[], D_800CED3C[], D_800CED44[], D_800CED4C[];
extern s32 D_801324B0;
void fatalError(char *, s32, s32, s32);
s32 readArrayCount(TokenReader *), readInt(TokenReader *);
f32 readFloat(TokenReader *);
void pushMemRegion(s32), popMemRegion(void);
void *allocMemBlock(u32);
void func_80128000(Part *), setupBoundElement(Part *, Loader *, s32, Vec3 *, s32, s32), func_80128378(Part *, s32, s32), func_80128098(Part *, s32);
s32 func_8012D4A8(Loader *, s32 *), func_8012D524(Loader *, s32 *);
s32 findNameTableEntry(NameTable *, char *);
s32 findListEntryByName(void *, char *);
static __inline__ s32 findNameInTable(char *s, NameTable *m) { if (m->count == 0) return 0; return findNameTableEntry(m, s); }
static __inline__ s32 peekToken(TokenReader *r) { return ((VEi *)r->vt)[20].f((char *)r + r->vt[20].d); }
static __inline__ void expectToken(TokenReader *r, s32 t) { s32 v = peekToken(r); s32 k = t; if (v != k) VC(r, 19), k); }
static __inline__ s32 readNextToken(TokenReader *r) { s32 t = peekToken(r); return t; }
static __inline__ s32 readIntValue(TokenReader *r) { s32 k = readInt(r); return k; }
/* Reads a counted list of parts from the token stream into loader->parts. Each part record sets its
 * position, shape kind and tag, then gets its shapes and flags from the loader. mirrorY flips each Y offset. */
void loadPartList(Loader *loader, TokenReader *reader, s32 mirrorY)
{
    loader->partCount = readArrayCount(reader);
    if (loader->partCount) {
        u32 partIndex;
        pushMemRegion(D_801324B0);
        {
            Part *table;
            {
                s32 count = loader->partCount;
                s32 *elems = (s32 *)((char *)allocMemBlock(count * sizeof(Part) + 8) + 8);
                Part *base, *cur;
                s32 left;
                elems[-2] = count;
                base = (Part *)elems;
                cur = base;
                left = count - 1;
                if (left >= 0) do { func_80128000(cur); left--; cur++; } while (left != -1);
                table = base;
            }
            loader->parts = table;
        }
        popMemRegion();
        if (loader->parts == 0) fatalError(D_800CECDC, 0, 0, 0);
        loader->shapeA = findNameInTable(D_800CED08, &loader->assets->nameTable);
        loader->shapeB = findNameInTable(D_800CED0C, &loader->assets->nameTable);
        loader->lookup1978 = findListEntryByName(loader->object, D_800CED14);
        loader->lookup197C = findListEntryByName(loader->object, D_800CED1C);
        loader->lookup1980 = findListEntryByName(loader->object, D_800CED24);
        loader->lookup1984 = findListEntryByName(loader->object, D_800CED2C);
        loader->lookup1988 = findListEntryByName(loader->object, D_800CED34);
        loader->lookup198C = findListEntryByName(loader->object, D_800CED3C);
        loader->lookup1990 = findListEntryByName(loader->object, D_800CED44);
        loader->lookup1994 = findListEntryByName(loader->object, D_800CED4C);
        for (partIndex = 0; partIndex < 8; partIndex++) ;
        partIndex = 0;
        while (1) {
            Vec3 pos;
            s32 kind;
            s32 tag;
            u32 tok;
            s32 slotA, slotB;
            if (!(partIndex < loader->partCount)) break;
            if (peekToken(reader) != 0x27) VC(reader, 19), 0x13);
            expectToken(reader, 5);
            tag = -1;
            pos.x = 0; pos.y = 0; pos.z = 0;
            kind = 3;
            while (1) {
                tok = peekToken(reader);
                if (tok == 6) break;
                switch (tok) {
                case 0x28: pos.x = readFloat(reader); pos.y = readFloat(reader); pos.z = readFloat(reader); break;
                case 0x2A: kind = 1; break;
                case 0x2B: kind = 4; break;
                case 0x2C: kind = 2; break;
                case 0x2D: kind = 3; break;
                case 0x2E: tag = readIntValue(reader); break;
                case 0x30: tok = readNextToken(reader);
                case 0x31: tok = readIntValue(reader); break;
                default: VC(reader, 19), 0); break;
                }
            }
            if (loader->typeFlags & 0x44) kind = 1;
            else if (loader->typeFlags & 8) kind = 4;
            else if (loader->typeFlags & 0x10) kind = 3;
            if (mirrorY) pos.y = -pos.y;
            slotA = func_8012D4A8(loader, &kind);
            slotB = func_8012D524(loader, &kind);
            setupBoundElement(&loader->parts[partIndex], loader, loader->partArg, &pos, loader->shapeA, loader->shapeB);
            func_80128378(&loader->parts[partIndex], slotA, slotB);
            func_80128098(&loader->parts[partIndex], kind);
            if (tag >= 0) loader->parts[partIndex].tag = tag;
            partIndex++;
        }
        expectToken(reader, 6);
    }
}
