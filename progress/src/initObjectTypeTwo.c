extern s32 D_800CD918;
void initRacerBaseObject(void *);
void initObjectSubobject(void *);
void initNodeWithVtable(void *);
void initActorVtblObject(void *);
void initMotionActor(void *);
void initRangedObject(void *);
void initObjectTimers(void *);

/* Constructor for object type 2. Sets the vtable, then initialises the sub-objects at their fixed
 * offsets (three 0x3C-byte, one, ten and one more of the larger kinds). Returns the object. */
/* Constructor for object type 2: sets the vtable, then initialises the sub-objects at fixed offsets. Returns the object. */ u8 *initObjectTypeTwo(u8 *obj) {
    initRacerBaseObject(obj);
    *(s32 **)obj = &D_800CD918;
    initObjectSubobject(obj + 0x368);
    initObjectSubobject(obj + 0x3c4);
    initObjectSubobject(obj + 0x420);
    initNodeWithVtable(obj + 0x47C);
    initActorVtblObject(obj + 0x4f4);
    initActorVtblObject(obj + 0x7e4);
    initActorVtblObject(obj + 0xad4);
    initActorVtblObject(obj + 0xdc4);
    initActorVtblObject(obj + 0x10b4);
    initActorVtblObject(obj + 0x13a4);
    initActorVtblObject(obj + 0x1694);
    initActorVtblObject(obj + 0x1984);
    initActorVtblObject(obj + 0x1c74);
    initActorVtblObject(obj + 0x1f64);
    initMotionActor(obj + 0x2254);
    initRangedObject(obj + 0x2338);
    initObjectTimers(obj);
    return obj;
}
