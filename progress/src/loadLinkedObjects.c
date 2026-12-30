typedef struct { s16 thisAdj; s16 unk2; void *(*fn)(); } VtblEntry;
typedef struct { char pad[0x28]; VtblEntry *vt; char p1[0x44-0x2C]; char str[8]; } GolFileParser;
typedef struct { u8 b[44]; } LinkedObject;
typedef struct ListS { void *owner0; void *owner1; void *owner2; s32 unkC, unk10, unk14, unk18, unk1c, unk20; u8 unk24[40]; u32 count; u8 unk50[40]; LinkedObject *objects; } ListS;
typedef struct { s32 id; s32 slot[3]; ListS *list; void *refA, *target; s32 param2c, flags; } LinkParams;
typedef struct { s32 count; } NameTableRef;

extern s32 ENTRY_MEM_REGION;
extern char gObjectErrorFileName[];
void pushMemRegion(s32);
void popMemRegion(void);
void *allocMemBlock(u32);
void fatalError(char *, s32, s32, s32);
void initClearedLinkedObject(LinkedObject *);
void initLinkedObject(LinkedObject *, LinkParams *);
void expectToken(GolFileParser *, s32);
s32 readArrayCount(GolFileParser *);
s32 readInt(GolFileParser *);
void copyFixedString(void *, void *, s32);
void *findNameTableEntry(NameTableRef *, char *);

static __inline__ s32 nextToken(GolFileParser *r) { return (s32)r->vt[20].fn((u8 *)r + r->vt[20].thisAdj); }
static __inline__ void parseError(GolFileParser *r, s32 k) { r->vt[19].fn((u8 *)r + r->vt[19].thisAdj, k); }
static __inline__ u32 nextUnsignedToken(GolFileParser *r) { u32 t = nextToken(r); return t; }
static __inline__ char *nextString(GolFileParser *r) { nextToken(r); return r->str; }
#define COPY_NEXT_NAME(r, dst) copyFixedString(dst, nextString(r), 8)
/* Finds a name in the name table embedded at byte offset `offset` of owner; NULL if that table is empty. */
static __inline__ void *findNamedAt(void *owner, s32 offset, char *name) { NameTableRef *t = (NameTableRef *)((u8 *)owner + offset); if (!t->count) return 0; return findNameTableEntry(t, name); }
/* Allocates an array of n linked objects with the count stored 8 bytes before it, and constructs each one. */
static __inline__ LinkedObject *allocLinkedObjects(s32 n) { LinkedObject *b, *p; s32 i; u8 *h = allocMemBlock(n * sizeof(LinkedObject) + 8); h = h + 8; ((s32 *)h)[-2] = n; b = (LinkedObject *)h; p = b; i = n - 1; if (i >= 0) { do { initClearedLinkedObject(p); p++; i--; } while (i != -1); } return b; }

/* Loads section 0x52 of a level file: a count, then per object an id, an optional 0x3C tag, slot indices (default -1),
 * a value, and two named references (offset 212 of owner2; offset 188 of owner0, else owner1). */
void loadLinkedObjects(ListS *list, GolFileParser *parser) {
    u32 i, j, t; LinkParams l; char nm[8];
    list->count = readArrayCount(parser); pushMemRegion(ENTRY_MEM_REGION); list->objects = allocLinkedObjects(list->count); popMemRegion(); if (!list->objects) fatalError(gObjectErrorFileName, 0, 0, 0);
    i = 0;
    while (1) { if (i >= list->count) break;
        expectToken(parser, 0x27); l.id = readInt(parser); t = nextUnsignedToken(parser); l.flags = 0; if (t == 0x3C) { l.flags = 1; expectToken(parser, 5); } else if (t != 5) parseError(parser, 5); for (j = 0; j < 3; j++) l.slot[j] = -1; l.list = list; l.refA = 0; l.target = 0; l.param2c = 0;
        while ((t = nextUnsignedToken(parser)) != 6) {
            switch (t) {
            case 0x4A:
                COPY_NEXT_NAME(parser, nm);
                l.refA = findNamedAt(list->owner2, 212, nm);
                break;
            case 0x33:
                COPY_NEXT_NAME(parser, nm);
                l.target = findNamedAt(list->owner0, 188, nm);
                if (!l.target) l.target = findNamedAt(list->owner1, 188, nm);
                break;
            case 0x54: l.param2c = readInt(parser); break;
            case 0x27: { s32 k; switch (nextUnsignedToken(parser)) { case 0x36: k = 0; break; case 0x34: k = 1; break; case 0x37: k = 2; break; default: k = 3; parseError(parser, 0); break; } l.slot[k] = readInt(parser); break; }
            default: parseError(parser, 0); break;
            }
        }
        initLinkedObject(&list->objects[i], &l); i++; }
    expectToken(parser, 6);
}
