typedef struct { u8 b[0xA8]; } NodeEntry;
typedef struct { s32 left, top, right, bottom; } Rect;
typedef struct {
    u8 pad00[0xC];
    void *defn;         /* 0x0C */
    u8 pad10[0x24 - 0x10];
    u32 count;          /* 0x24 */
    NodeEntry *nodes;   /* 0x28 */
} Loader;
typedef struct {
    u8 pad00[0x1C];
    s32 dataOffset;     /* 0x1C */
    s32 dataSize;       /* 0x20 */
    u8 pad24[0x58 - 0x24];
    Loader loader;      /* 0x58 */
    u8 object[0x2AC - 0x84];    /* 0x84: the object loaded from the record */
    u32 nodeIndex;      /* 0x2AC */
    NodeEntry *node;    /* 0x2B0 */
    Rect rect;          /* 0x2B4 */
    s32 x2C4;
    s32 loaded;         /* 0x2C8 */
} SubObject;
typedef struct {
    u8 pad00[8];
    u8 *spec;           /* 0x08 */
    u8 pad0C[0x38 - 0x0C];
    u8 nameBuf[0x10];   /* 0x38 */
    s32 x48;
    s32 x4C;
    f32 scale;          /* 0x50 */
} SourceRecord;

extern char D_800CFA60[];
void updateChainBounds(void *), parseGameDataFile(void *, s32, s32, void *, s32), fatalError(void *, s32, s32, s32), loadObjectDefinition(void *, s32, s32, s32, void *, void *, s32), setAllCameraListAspects(void *, f32), flushObjectNodes(void *), setNodeRect(void *, void *);

static __inline__ void loadSubObjectDefinition(u8 *c, SubObject *o, Loader *a, s32 w, void *nm, s32 z) {
    loadObjectDefinition(c, o->dataOffset, o->dataSize, w, a, nm, z);
    a->defn = c;
}

/* Initialises a sub-object from its source record: parses and loads its data, sets its camera aspect from the rectangle and the record's scale, then either marks it loaded or places it in its node slot. */
void initSubObjectFromRecord(SubObject *o, SourceRecord *q, s32 z) {
    Loader *a;
    u8 *nm;

    updateChainBounds(o);
    a = &o->loader;
    nm = q->nameBuf;
    parseGameDataFile(a, o->dataOffset, o->dataSize, nm, z);
    if (!a->count) fatalError(D_800CFA60, 0, 0, 0);
    loadSubObjectDefinition(o->object, o, a, *(s32 *)q->spec, nm, z);
    setAllCameraListAspects(a, (f32)(o->rect.right - o->rect.left) / (f32)(o->rect.bottom - o->rect.top) * q->scale);
    o->x2C4 = q->x48;
    o->nodeIndex = q->x4C;
    if (o->nodeIndex >= a->count) {
        o->loaded = 1;
    } else {
        o->node = a->nodes + o->nodeIndex;
        flushObjectNodes(o->node);
        setNodeRect(o->node, &o->rect);
    }
}
