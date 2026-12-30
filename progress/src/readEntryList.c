typedef struct { s16 thisAdjust; s16 slot; void *(*fn)(); } VEntry;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VEntry *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VEntry *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(A *a) { return &a->c; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VEntry *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].fn((u8 *)r + r->vt[20].thisAdjust); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].fn((u8 *)r + r->vt[19].thisAdjust, k); }

typedef struct { u8 b[100]; } ListEntry;
typedef struct EntryList { s32 x0, x4, x8, xc, x10, x14, x18, x1c, x20; u8 p[52-0x24]; u32 n; u8 q[104-52-4]; ListEntry *e; } EntryList;
typedef struct { s32 id; s32 links[3]; EntryList *list; s32 x24, x28; void *x2c; s32 x30; char name[8]; f32 pos[3], rot[6]; s32 x60, fl, x68; } ParsedEntry;
extern s32 ENTRY_MEM_REGION;
extern char gObjectErrorFileName[];
void initPlacedObjectWithMotion(ListEntry *);
void initMaterialSlot(ListEntry *, ParsedEntry *);
f32 readFloat(Rd *);
static __inline__ u32 readToken(Rd *r) { u32 t = rget(r); return t; }
typedef struct { s32 n; } Tb;
void *findNameTableEntry(Tb *, char *);
static __inline__ void *findTableName(Tb *t, char *n) { if (!t->n) return 0; return findNameTableEntry(t, n); }
static __inline__ char *readStringToken(Rd *r) { rget(r); return r->buf; }
#define readNameInto(r, n) copyFixedString(n, readStringToken(r), 8)
static __inline__ ListEntry *allocEntries(s32 n) { ListEntry *b, *p; s32 i; u8 *h = allocMemBlock(n * sizeof(ListEntry) + 8); h = h + 8; ((s32 *)h)[-2] = n; b = (ListEntry *)h; p = b; i = n - 1; if (i >= 0) { do { initPlacedObjectWithMotion(p); p++; i--; } while (i != -1); } return b; }

/* Reads a counted list of entries from the parser into list->e. Each entry has an id,
 * optional parent links, a name, an offset, a 2x3 transform, and flags; fl mirrors Y. */
void readEntryList(EntryList *list, Rd *parser, s32 mirror) {
    u32 entryIdx, axis, token;
    s32 useAlt;
    ParsedEntry entry;
    char altName[8];

    list->n = readArrayCount(parser);
    pushMemRegion(ENTRY_MEM_REGION);
    list->e = allocEntries(list->n);
    popMemRegion();
    if (!list->e) fatalError(gObjectErrorFileName, 0, 0, 0);

    entryIdx = 0;
    while (1) {
        if (entryIdx >= list->n) break;
        expectToken(parser, 0x27);
        entry.id = readInt(parser);
        token = readToken(parser);
        entry.fl = 0;
        if (token == 0x3C) { entry.fl = 1; expectToken(parser, 5); }
        else if (token != 5) rerr(parser, 5);
        for (axis = 0; axis < 3; axis++) entry.links[axis] = -1;
        useAlt = 0;
        entry.list = list;
        entry.x24 = list->x18;
        entry.x28 = list->x1c;
        entry.name[0] = 0;
        entry.x60 = 0;
        entry.x68 = 0;
        entry.pos[0] = 0.0f; entry.pos[1] = 0.0f; entry.pos[2] = 0.0f;
        entry.rot[0] = 1.0f; entry.rot[1] = 0.0f; entry.rot[2] = 0.0f; entry.rot[3] = 0.0f; entry.rot[4] = 0.0f; entry.rot[5] = 1.0f;
        entry.x2c = 0;
        entry.x30 = 0;
        while ((token = readToken(parser)) != 6) {
            switch (token) {
            case 0x3D: readNameInto(parser, entry.name); break;
            case 0x3A: entry.x60 = 1; break;
            case 0x3F: entry.x68 = 1; break;
            case 0x3B:
                entry.pos[0] = readFloat(parser);
                entry.pos[1] = readFloat(parser);
                entry.pos[2] = readFloat(parser);
                if (mirror) entry.pos[1] = -entry.pos[1];
                break;
            case 0x3E:
                entry.rot[0] = readFloat(parser);
                entry.rot[1] = readFloat(parser);
                entry.rot[2] = readFloat(parser);
                entry.rot[3] = readFloat(parser);
                entry.rot[4] = readFloat(parser);
                entry.rot[5] = readFloat(parser);
                if (mirror) { entry.rot[1] = -entry.rot[1]; entry.rot[4] = -entry.rot[4]; }
                break;
            case 0x41: useAlt = 1; break;
            case 0x33:
                readNameInto(parser, altName);
                if (useAlt) entry.x2c = findTableName((Tb *)((u8 *)list->x4 + 188), altName);
                else entry.x2c = findTableName((Tb *)((u8 *)list->x0 + 188), altName);
                break;
            case 0x54: entry.x30 = readInt(parser); break;
            case 0x27: {
                s32 k;
                switch (readToken(parser)) {
                case 0x36: k = 0; break;
                case 0x34: k = 1; break;
                case 0x37: k = 2; break;
                default: k = 3; rerr(parser, 0); break;
                }
                entry.links[k] = readInt(parser);
                break;
            }
            default: rerr(parser, 0); break;
            }
        }
        initMaterialSlot(&list->e[entryIdx], &entry);
        entryIdx++;
    }
    expectToken(parser, 6);
}
