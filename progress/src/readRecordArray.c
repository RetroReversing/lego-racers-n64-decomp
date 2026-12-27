typedef struct { s16 thisAdjust; s16 id; s32 (*fn)(void *, ...); } VEntry;
typedef struct { VEntry e[60]; } VTable;
#define VCALL0(o, v, k) ((o)->v->e[k].fn((char *)(o) + (o)->v->e[k].thisAdjust))
#define VCALL1(o, v, k, a) ((o)->v->e[k].fn((char *)(o) + (o)->v->e[k].thisAdjust, a))

typedef struct { char p[0x28]; VTable *v; char q[4]; s32 f30; s32 p34; s32 x38; s32 x3c; f32 x40; char s[8]; } FileParser;
typedef struct {
    char name[8];
    s32 linkA[3], a14[3], a20[3], linkB[3];
    f32 w[3];
    s32 x44;
    char n48[8];
    f32 offset[3], xform[6];
    f32 scale;
    s32 x78, x7c;
    f32 param0, param1;
    u32 flags;
} RecordEntry;
typedef struct {
    char p[0x18];
    u32 x18, x1c, maxLinkA, x24, maxLinkB, x2c, x30, x34, x38, x3c, x40, x44;
    u32 count;
    RecordEntry *records;
    u32 n50;
    RecordEntry *a50;
    u32 n58;
    RecordEntry *a58;
} RecordTable;

void pushMemRegion(void *);
void popMemRegion(void);
void expectToken(FileParser *, s32);
s32 readInt(FileParser *);
f32 readFloat(FileParser *);
u32 readArrayCount(FileParser *);
void copyFixedString(char *, const char *, s32);
void memset(void *, s32, s32);
void *allocMemBlock(u32);
void readQuadArray(RecordTable *, FileParser *, s32 *, s32 *);
static __inline__ s32 readIntToken(FileParser *p) { if (VCALL0(p, v, 20) != 4) VCALL1(p, v, 19, 4); return p->x38; }
static __inline__ f32 readFloatToken(FileParser *p) { if (VCALL0(p, v, 20) != 3) VCALL1(p, v, 19, 3); return p->x40; }

/* Reads the track's record array. Each record has a name, up to three link slots with
 * weights, offsets, a 2x3 transform, a scale and flags, all from the parser's token stream. */
void readRecordArray(RecordTable *t, FileParser *p) {
    u32 i, j;
    s32 k, m;
    RecordEntry *e;

    t->count = readArrayCount(p);
    t->records = allocMemBlock(t->count * sizeof(RecordEntry));
    memset(t->records, 0, t->count * sizeof(RecordEntry));
    e = t->records;
    for (i = 0; ({ s32 z = i < t->count; z; }); i++) {
        expectToken(p, 0x2e);
        if (VCALL0(p, v, 20) != 2) {
            p->f30 = 1;
            e->name[0] = 0;
        } else {
            copyFixedString(e->name, p->s, 8);
        }
        expectToken(p, 5);
        for (j = 0; j < 3; j++) {
            e->linkA[j] = -1;
            e->linkB[j] = -1;
        }
        m = 0;
        e->xform[0] = 1.0f;
        e->xform[5] = 1.0f;
        e->scale = 1.0f;
        while ((k = VCALL0(p, v, 20)) != 6) {
            switch (k) {
            case 0x2a:
                if (readIntToken(p) >= t->maxLinkA && t->maxLinkA != 0) VCALL1(p, v, 19, 15);
                e->linkA[m] = p->x38;
                {
                    f32 f = readFloatToken(p);
                    if (f < 0.0f) e->w[m] = 9.999999933815813e+36f;
                    else e->w[m] = f;
                }
                m++;
                break;
            case 0x31:
                e->offset[0] = readFloat(p);
                e->offset[1] = readFloat(p);
                e->offset[2] = readFloat(p);
                break;
            case 0x32:
                e->xform[0] = readFloat(p);
                e->xform[1] = readFloat(p);
                e->xform[2] = readFloat(p);
                e->xform[3] = readFloat(p);
                e->xform[4] = readFloat(p);
                e->xform[5] = readFloat(p);
                break;
            case 0x2b:
                {
                    s32 x;
                    if (readIntToken(p) >= t->maxLinkB && t->maxLinkB != 0) VCALL1(p, v, 19, 15);
                    x = p->x38;
                    if (readIntToken(p) >= 3) VCALL1(p, v, 19, 15);
                    e->linkB[p->x38] = x;
                }
                break;
            case 0x36: e->scale = readFloat(p); break;
            case 0x3e: readQuadArray(t, p, &e->x78, &e->x7c); break;
            case 0x3f:
                e->flags |= 8;
                e->param0 = readFloat(p);
                e->param1 = readFloat(p);
                break;
            case 0x42: e->flags |= 2; break;
            case 0x4c: e->flags |= 4; break;
            default: VCALL1(p, v, 19, 0); break;
            }
        }
        e++;
    }
    expectToken(p, 6);
}
