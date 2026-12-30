typedef struct { s16 thisAdj; s16 unk2; void *(*fn)(); } VtblEntry;
typedef struct { char base[0x28]; VtblEntry *vt; char pad2c[0x44 - 0x2C]; char str[8]; } GolFileParser;
typedef struct { u8 b[72]; } SlotObject;
typedef struct SlotList { void *owner; s32 unk4, unk8, unkC, unk10, unk14, unk18, unk1c, unk20; u8 unk24[32]; u32 count; u8 unk48[52]; SlotObject *objects; } SlotList;
typedef struct { s32 id; s32 slot[3]; SlotList *list; s32 flags; s32 values[8]; void *target; } SlotLoadParams;
typedef struct { s32 count; } NameTableRef;

extern s32 ENTRY_MEM_REGION;
extern char gObjectErrorFileName[];
void pushMemRegion(s32);
void popMemRegion(void);
void *allocMemBlock(u32);
void fatalError(char *, s32, s32, s32);
void initEmbeddedObject(SlotObject *);
void initSlotObject(SlotObject *, SlotLoadParams *);
void expectToken(GolFileParser *, s32);
s32 readInt(GolFileParser *);
void copyFixedString(char *, const char *, s32);
void *findNameTableEntry(NameTableRef *, char *);

#define VCALL(o, k) (o)->vt[k].fn((u8 *)(o) + (o)->vt[k].thisAdj
static __inline__ s32 nextToken(GolFileParser *r) { return (s32)r->vt[20].fn((u8 *)r + r->vt[20].thisAdj); }
static __inline__ void parseError(GolFileParser *r, s32 k) { r->vt[19].fn((u8 *)r + r->vt[19].thisAdj, k); }
static __inline__ u32 nextUnsignedToken(GolFileParser *r) { u32 t = nextToken(r); return t; }
static __inline__ char *nextString(GolFileParser *r) { nextToken(r); return r->str; }
#define COPY_NEXT_NAME(r, dst) copyFixedString(dst, nextString(r), 8)
/* Finds a name in the name table embedded at byte offset `offset` of owner; NULL if that table is empty. */
static __inline__ void *findNamedAt(void *owner, s32 offset, char *name) { NameTableRef *t = (NameTableRef *)((u8 *)owner + offset); if (!t->count) return 0; return findNameTableEntry(t, name); }
/* Allocates an array of n slot objects with the count stored 8 bytes before it, and constructs each one. */
static __inline__ SlotObject *allocSlotObjects(s32 n) { SlotObject *b, *p; s32 i; u8 *h = allocMemBlock(n * sizeof(SlotObject) + 8); h = h + 8; ((s32 *)h)[-2] = n; b = (SlotObject *)h; p = b; i = n - 1; if (i >= 0) { do { initEmbeddedObject(p); p++; i--; } while (i != -1); } return b; }

/* Loads one section 0x4D-style object list: a count, then per object an id, an optional 0x3C tag, slot indices (default -1),
 * four-value fields, flags, and a named target looked up at offsets 176, 188 or 200 of the owner. */
void loadSlotObjects(SlotList *list, GolFileParser *parser) {
    u32 i, j, t; SlotLoadParams l; char nm[8];
    list->count = readArrayCount(parser); pushMemRegion(ENTRY_MEM_REGION); list->objects = allocSlotObjects(list->count); popMemRegion(); if (!list->objects) fatalError(gObjectErrorFileName, 0, 0, 0);
    i = 0;
    while (1) { if (i >= list->count) break;
        expectToken(parser, 0x27); l.id = readInt(parser); t = nextUnsignedToken(parser); l.flags = 0; if (t == 0x3C) { l.flags = 5; expectToken(parser, 5); } else if (t != 5) parseError(parser, 5); for (j = 0; j < 3; j++) l.slot[j] = -1; l.list = list; l.target = 0;
        while ((t = nextUnsignedToken(parser)) != 6) {
            switch (t) {
            case 0x33:
                COPY_NEXT_NAME(parser, nm);
                l.target = findNamedAt(list->owner, 176, nm);
                if (!l.target) {
                    l.target = findNamedAt(list->owner, 188, nm);
                    if (!l.target) l.target = findNamedAt(list->owner, 200, nm);
                }
                break;
            case 0x4E: l.values[0] = readInt(parser); l.values[1] = readInt(parser); l.values[2] = readInt(parser); l.values[3] = readInt(parser); break;
            case 0x4F: l.values[4] = readInt(parser); l.values[5] = readInt(parser); l.values[6] = readInt(parser); l.values[7] = readInt(parser); break;
            case 0x50: l.flags |= 2; break;
            case 0x3A: l.flags |= 4; break;
            case 0x27: { s32 k; switch (nextUnsignedToken(parser)) { case 0x36: k = 0; break; case 0x34: k = 1; break; case 0x37: k = 2; break; default: k = 3; parseError(parser, 0); break; } l.slot[k] = readInt(parser); break; }
            default: parseError(parser, 0); break;
            }
        }
        initSlotObject(&list->objects[i], &l); i++; }
    expectToken(parser, 6);
}
