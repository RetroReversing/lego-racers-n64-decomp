typedef struct { f32 x, y, z; } Vec3;
typedef struct { s32 n; } NameTable;
typedef struct { char pad[0xbc]; NameTable names; } NameRef;
typedef struct {
    s32 group, unk4, paramB, mode;
    NameRef *nameRef;
    s32 unk14[3];
    s32 paramA, param24, param28;
} SpawnConfig;
typedef struct { char pad[0x18]; Vec3 center; s32 r; } Box;
typedef struct {
    s32 unk0, mode, state, initialized;
    Box pose;
    void *nameEntry;
    s32 unk3c;
    s32 group;
    char buffer[0x134];
    char label[0xc];
    s32 paramA, unk188, paramB;
} Instance;

extern void resetObjectHandles(Instance *), setBoxCenter(Box *, Vec3 *), setBoundRadius(Box *, f32), initMaterialTable(void *, s32, s32), storeNamedEntry(void *, s32, char *), initBoundView(void *, s32, s32, s32);
extern void *findNameTableEntry(NameTable *, char *);
extern char D_800CC500[], D_800CC508[];

static __inline__ void *findNamedEntry(char *name, NameTable *table) {
    if (table->n == 0) {
        return 0;
    }
    return findNameTableEntry(table, name);
}

static __inline__ void placeBox(Box *box, Vec3 *pos) {
    box->center.x = pos->x;
    box->center.y = pos->y;
    box->center.z = pos->z;
    setBoxCenter(box, pos);
}

/* Resets an instance from a spawn config: copies its settings, looks up its name, zeroes its position and sets up its sub-objects. */
void initInstanceFromConfig(Instance *inst, SpawnConfig *cfg) {
    Vec3 origin;

    if (inst->initialized) {
        resetObjectHandles(inst);
    }
    inst->state = 1;
    inst->mode = cfg->mode;
    inst->group = cfg->group;
    inst->paramA = cfg->paramA;
    inst->paramB = cfg->paramB;
    inst->nameEntry = findNamedEntry(D_800CC500, &cfg->nameRef->names);
    origin.x = 0.0f;
    origin.y = 0.0f;
    origin.z = 0.0f;
    placeBox(&inst->pose, &origin);
    setBoundRadius(&inst->pose, 3.0f);
    initMaterialTable(inst->label, cfg->param28, 1);
    storeNamedEntry(inst->label, 0, D_800CC508);
    initBoundView(inst->buffer, cfg->param24, cfg->param28, 0x20);
    inst->initialized = 1;
}
