typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))

void pushMemRegion(void *); void popMemRegion(void); void *allocInMemRegion(u32); typedef struct { char p[0x28]; VT *v; char q[4]; s32 f30; s32 p34; s32 x38; char q2[8]; char s[8]; } P0; void expectToken(P0 *, s32); s32 readInt(P0 *); f32 readFloat(P0 *); u32 readArrayCount(P0 *); void copyFixedString(char *, const char *, s32); void memset(void *, s32, s32); void addName(void *, char *, void *); void allocNameTableEntries(void *, u32); P0 *initDerivedObject(P0 *); void initBaseObject(P0 *); void setExtension(P0 *, const char *);
typedef struct { f32 x, y, z; } V3; typedef struct { char z[24]; } R; typedef struct { char p[8]; R *x8; } A1; typedef struct { V3 *pt; u32 n; f32 x8, xc, x10; s32 x14; u8 x18, x19; f32 x1c, x20, x24, x28, x2c; s32 x30, x34; R *x38; A1 *x3c; s32 x40; } T; void freeEntryBlockAndReset(T *); s32 findListEntryByName(void *, char *); extern void *D_800827B0; extern char D_8003BDF4[];

/* Parses one object definition from the token parser: a name, then property
   tokens up to token 6. Registers the name in nameTable, stores each property
   in item, and resolves named references through lookup. */
void parseObjectDef(T *item, A1 *table, void *lookup, P0 *parser, void *nameTable) {
    u32 idx;
    s32 token;
    char refName[8];
    char name[8];
    if (item->pt != 0) {
        freeEntryBlockAndReset(item);
    }
    item->x3c = table;
    item->x38 = 0;
    item->x40 = 0;
    expectToken(parser, 0x27);
    VC(parser, v, 20));
    copyFixedString(name, parser->s, 8);
    addName(nameTable, name, item);
    expectToken(parser, 5);
    while ((token = VC(parser, v, 20))) != 6) {
        switch (token) {
        case 0x28:
            item->x14 = 1000.0f / readFloat(parser);
            break;
        case 0x29:
            item->x18 = (s32)(readFloat(parser) * 256.0f);
            break;
        case 0x35:
            item->x19 = readInt(parser);
            break;
        case 0x2c:
            item->x1c = readFloat(parser);
            break;
        case 0x2d:
            item->x20 = readFloat(parser);
            break;
        case 0x31:
            item->x24 = readFloat(parser);
            break;
        case 0x32:
            item->x28 = readFloat(parser);
            break;
        case 0x33:
            item->x2c = readFloat(parser);
            break;
        case 0x2f:
            item->x30 = readInt(parser);
            break;
        case 0x30:
            item->x34 = readInt(parser);
            break;
        case 0x2a:
            item->x8 = readFloat(parser);
            item->xc = readFloat(parser);
            item->x10 = readFloat(parser);
            break;
        case 0x2e:
            item->x38 = &table->x8[readInt(parser)];
            break;
        case 0x34:
            VC(parser, v, 20));
            copyFixedString(refName, parser->s, 8);
            item->x40 = findListEntryByName(lookup, refName);
            break;
        case 0x2b:
            expectToken(parser, 7);
            item->n = readInt(parser);
            expectToken(parser, 8);
            pushMemRegion(D_800827B0);
            item->pt = allocMemBlock(item->n * sizeof(V3));
            if (item->pt == 0) {
                fatalError(D_8003BDF4, 0, 0, 0);
            }
            popMemRegion();
            expectToken(parser, 5);
            for (idx = 0; idx < item->n; idx++) {
                item->pt[idx].x = readFloat(parser);
                item->pt[idx].y = readFloat(parser);
                item->pt[idx].z = readFloat(parser);
            }
            expectToken(parser, 6);
            break;
        default:
            VC(parser, v, 19), 0);
            break;
        }
    }
}
