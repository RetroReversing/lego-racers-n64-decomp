extern char gSceneObjectVtable[];
extern char buildRingArc[];

typedef struct SubObject {
    char pad00[0x54];
    void *vt;
    char pad58[0x94 - 0x58];
} SubObject;

typedef struct ChildSlot {
    char pad00[0x5C];
} ChildSlot;

typedef struct SceneObject {
    void *vt;
    char pad04[0x658 - 4];
    u8 x658;
    char pad659[0x660 - 0x659];
    char x660[0x754 - 0x660];
    s32 x754;
    char x758[0xB54 - 0x758];
    SubObject b;
    char xbe8[0x15DC - 0xBE8];
    ChildSlot slots[7];
    char x1860[0x1904 - 0x1860];
    s32 x1904;
} SceneObject;

void initSceneObjectBase(SceneObject *);
void *constructRangeObject(void *);
void initActorObject(void *);
void initSubObjectBase(SubObject *);
void initNodeObject(void *);
void initObjectSubobject(ChildSlot *);
void initActorMotionState(void *);
void clearObjectStateFields(SceneObject *);

/* Base constructor for a scene object: sets its vtable, initialises the embedded sub-objects and seven child slots, then clears the state fields. */
SceneObject *initSceneBase(SceneObject *p) {
    s32 i;
    ChildSlot *e;

    initSceneObjectBase(p);
    p->vt = gSceneObjectVtable;
    constructRangeObject(p->x660);
    initActorObject(p->x758);
    {
        SubObject *b = &p->b;
        initSubObjectBase(b);
        b->vt = buildRingArc + 0x798;
    }
    initNodeObject(p->xbe8);
    e = p->slots;
    for (i = 6; i != -1; i--) {
        initObjectSubobject(e);
        e++;
    }
    initActorMotionState(p->x1860);
    clearObjectStateFields(p);
    p->x1904 = 0;
    p->x754 = 0;
    p->x658 = 0;
    return p;
}
