typedef struct { s16 thisAdj; s16 unk2; void *(*fn)(); } VtblEntry;
typedef struct { char base[0x28]; VtblEntry *vt; char pad2c[0x44 - 0x2C]; char str[8]; } GolFileParser;
typedef struct { char z[92]; } PlacedObject;
typedef struct { void *nameTables[2]; s32 unk8, unkC, unk10, unk14, unk18, unk1c, unk20; s32 unk24; u32 count; u8 unk2c[48]; PlacedObject *objects; } ObjectList;
typedef struct { s32 id; s32 unk4; s32 link; f32 pos[3]; s32 intA; s32 intB; f32 params[5]; s32 flagA, flagB, hasTag, flagC; void *target; s32 param58; } ObjectLoadParams;
typedef struct { s32 count; } NameTableRef;

extern s32 ENTRY_MEM_REGION;
extern char gObjectErrorFileName[];
void pushMemRegion(s32);
void popMemRegion(void);
void *allocMemBlock(u32);
void fatalError(char *, s32, s32, s32);
void clearPlacedObject(PlacedObject *);
void initPlacedObject(PlacedObject *, ObjectLoadParams *);
s32 readInt(GolFileParser *);
f32 readFloat(GolFileParser *);
void copyFixedString(char *, const char *, s32);
void *findNameTableEntry(NameTableRef *, char *);

/* Calls the vtable slot k of o, with this adjusted by the slot's offset; the caller adds the args and ')'. */
#define VCALL(o, k) (o)->vt[k].fn((u8 *)(o) + (o)->vt[k].thisAdj
static __inline__ s32 nextToken(GolFileParser *r) { return (s32)r->vt[20].fn((u8 *)r + r->vt[20].thisAdj); }
static __inline__ void parseError(GolFileParser *r, s32 k) { r->vt[19].fn((u8 *)r + r->vt[19].thisAdj, k); }
static __inline__ u32 nextUnsignedToken(GolFileParser *r) { u32 t = nextToken(r); return t; }
static __inline__ char *nextString(GolFileParser *r) { nextToken(r); return r->str; }
#define COPY_NEXT_NAME(r, dst) copyFixedString(dst, nextString(r), 8)
/* Finds a name in the name table embedded at offset 188 of owner; NULL if that table is empty. */
static __inline__ void *findNamedObject(void *owner, char *name) { NameTableRef *t = (NameTableRef *)((u8 *)owner + 188); if (!t->count) return 0; return findNameTableEntry(t, name); }
/* Allocates an array of n objects with the count stored 8 bytes before it, and constructs each one. */
static __inline__ PlacedObject *allocObjectArray(s32 n) { PlacedObject *b, *p; s32 i; u8 *h = allocMemBlock(n * sizeof(PlacedObject) + 8); h = h + 8; ((s32 *)h)[-2] = n; b = (PlacedObject *)h; p = b; i = n - 1; if (i >= 0) { do { clearPlacedObject(p); p++; i--; } while (i != -1); } return b; }

/* Loads one section 0x2A of a level file: an object count, then per object an id, an optional tag (0x3C), and key/value fields
 * (position, params, flags, a named target). Each object is filled into list->objects. mirrorY flips the Y position. */
void loadPlacedObjects(ObjectList *list, GolFileParser *parser, s32 mirrorY) {
    u32 i, t;
    ObjectLoadParams l;
    char nm[8];

    if (nextToken(parser) != 7) parseError(parser, 7);
    list->count = readInt(parser);
    if (nextToken(parser) != 8) parseError(parser, 8);
    if (nextToken(parser) != 5) parseError(parser, 5);
    pushMemRegion(ENTRY_MEM_REGION);
    list->objects = allocObjectArray(list->count);
    popMemRegion();
    if (!list->objects) fatalError(gObjectErrorFileName, 0, 0, 0);
    i = 0;
    while (1) {
        if (i >= list->count) break;
        if (nextToken(parser) != 0x27) parseError(parser, 0);
        l.id = readInt(parser);
        t = nextUnsignedToken(parser);
        l.hasTag = 0;
        if (t == 0x3C) {
            l.hasTag = 1;
            if (nextToken(parser) != 5) parseError(parser, 5);
        } else if (t != 5) parseError(parser, 5);
        l.intA = 0; l.flagA = 0; l.flagB = 0; l.flagC = 0; l.intB = 0;
        l.params[0] = 1.0f; l.params[1] = 1.0f; l.params[2] = 30.0f; l.params[3] = 300.0f;
        l.link = list->unk10;
        l.params[4] = 1.0f;
        l.target = 0;
        l.param58 = 0;
        while ((t = nextUnsignedToken(parser)) != 6) {
            switch (t) {
            case 0x3B:
                l.pos[0] = readFloat(parser);
                l.pos[1] = readFloat(parser);
                l.pos[2] = readFloat(parser);
                if (mirrorY) l.pos[1] = -l.pos[1];
                break;
            case 0x2C: l.intA = readInt(parser); break;
            case 0x2E: l.intB = readInt(parser); break;
            case 0x2F: l.params[0] = readFloat(parser); break;
            case 0x30: l.params[1] = readFloat(parser); break;
            case 0x31: l.params[2] = readFloat(parser); break;
            case 0x32: l.params[3] = readFloat(parser); break;
            case 0x2D: l.flagA = 1; break;
            case 0x3A: l.flagB = 1; break;
            case 0x3F: l.flagC = 1; break;
            case 0x40: l.params[4] = readFloat(parser); break;
            case 0x33:
                COPY_NEXT_NAME(parser, nm);
                l.target = findNamedObject(list->nameTables[0], nm);
                if (!l.target) l.target = findNamedObject(list->nameTables[1], nm);
                break;
            case 0x54: l.param58 = readInt(parser); break;
            default: parseError(parser, 0); break;
            }
        }
        initPlacedObject(&list->objects[i], &l);
        i++;
    }
    if (nextToken(parser) != 6) parseError(parser, 6);
}
