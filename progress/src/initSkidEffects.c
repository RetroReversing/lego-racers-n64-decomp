#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct MaterialTable { s32 kind; u32 count; void **entries; } MaterialTable;

/* Path entries and vectors come from the header: PathEntry and IntVec3. */
typedef struct SkidRecord {
    PathEntry *wheelPath[4];    /* 0x00 */
    IntVec3 anchor;             /* 0x10 */
    u8 *poolData;               /* 0x1C */
    f32 emitBox[4];             /* 0x20 */
    char effectName[8];         /* 0x30 */
    IntVec3 wheelPos[4];        /* 0x38 */
} SkidRecord;

typedef struct SkidActor {
    void *skidMaterial;         /* 0x00 */
    u8 pad04[4];
    void *smokeOrigin;          /* 0x08 */
    u8 pad0C[0x10];
    void *emitPool;             /* 0x1C */
    void *trailPool;            /* 0x20 */
    void *poolRef;              /* 0x24 */
    u8 pad28[8];
    s32 hasTrail;               /* 0x30 */
    u8 pad34[8];
    s32 flags;                  /* 0x3C */
} SkidActor;

typedef struct SkidEffects {
    s32 flags;                  /* 0x00: bit 0 = in use; 0x400/0x800/0x1000 = wheel bindings */
    u8 unk04[0x38];
    PathEntry *wheelPath[4];    /* 0x3C: one path follower per wheel */
    IntVec3 anchor;             /* 0x4C */
    u8 unk58[0xC];
    void *smokeOrigin;          /* 0x64 */
    u8 unk68[0xC];
    char effectName[8];         /* 0x74 */
    u8 unk7C[0x1B0 - 0x7C];
    f32 emitBox[4];             /* 0x1B0 */
    IntVec3 wheelPos[4];        /* 0x1C0 */
    u8 *poolStart;              /* 0x1F0 */
    u8 *poolEnd;                /* 0x1F4 */
    void *poolRef;              /* 0x1F8 */
    u8 unk1FC[0x230 - 0x1FC];
    MaterialTable skidTable;    /* 0x230 */
    MaterialTable smokeTable;   /* 0x23C */
    u8 unk248[0x294 - 0x248];
    void *emitPool;             /* 0x294 */
    void *trailPool;            /* 0x298 */
    u8 unk29C[0x3A0 - 0x29C];
    s32 startDelay;             /* 0x3A0: random 0-1999 */
} SkidEffects;

extern s32 D_8002FAB0; extern u16 D_8002F2B0[]; extern char skidEffectName[];
static __inline__ u16 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0]; }
void releaseSkidEffects(void *); void bindSkidWheelPaths(void *); void copyFixedString(void *, void *, s32);
void initMaterialTable(void *, s32, s32); void storeNamedEntry(void *, s32, void *); void snapToPathStart(void *, s32);
static __inline__ void setPathFlag(PathEntry *path, s32 flag) { path->flags |= flag; }

/* Sets up a racer's skid and tire-smoke effect block from its actor record: releases any
 * previous state, copies the wheel paths and positions, starts the skid and smoke emitters
 * and binds the wheel paths. */
void initSkidEffects(SkidEffects *fx, SkidRecord *record, SkidActor *actor) {
    u32 wheel;
    u8 *data;

    if (fx->flags & 1) releaseSkidEffects(fx);
    fx->wheelPath[0] = record->wheelPath[0];
    fx->wheelPath[1] = record->wheelPath[1];
    fx->wheelPath[2] = record->wheelPath[2];
    fx->wheelPath[3] = record->wheelPath[3];
    fx->anchor = record->anchor;
    fx->smokeOrigin = actor->smokeOrigin;
    data = record->poolData;
    fx->poolStart = data;
    fx->poolEnd = data + 0x3FC;
    fx->emitPool = actor->emitPool;
    fx->trailPool = actor->trailPool;
    fx->poolRef = actor->poolRef;
    fx->flags = 3;
    if (actor->hasTrail) fx->flags = 7;
    fx->emitBox[0] = record->emitBox[0];
    fx->emitBox[1] = record->emitBox[1];
    fx->emitBox[2] = record->emitBox[2];
    fx->emitBox[3] = record->emitBox[3];
    copyFixedString(fx->effectName, record->effectName, 8);
    initMaterialTable(&fx->skidTable, (s32)actor->skidMaterial, 1);
    storeNamedEntry(&fx->skidTable, 0, fx->effectName);
    initMaterialTable(&fx->smokeTable, (s32)actor->skidMaterial, 1);
    storeNamedEntry(&fx->smokeTable, 0, skidEffectName);
    fx->startDelay = rnd() % 2000;
    for (wheel = 0; wheel < 4; wheel++) fx->wheelPos[wheel] = record->wheelPos[wheel];
    snapToPathStart(fx->wheelPath[2], 0);
    setPathFlag(fx->wheelPath[2], 0x10000);
    if (fx->wheelPath[1]) {
        snapToPathStart(fx->wheelPath[1], 0);
        setPathFlag(fx->wheelPath[1], 0x10000);
    }
    snapToPathStart(fx->wheelPath[3], 9);
    setPathFlag(fx->wheelPath[3], 0x10000);
    if (actor->flags & 0x200) fx->flags |= 0x400;
    if (actor->flags & 0x400) fx->flags |= 0x800;
    if (actor->flags & 0x800) fx->flags |= 0x1000;
    bindSkidWheelPaths(fx);
}
