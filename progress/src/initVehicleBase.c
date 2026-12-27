typedef struct { void *vt; } VehicleObject;
extern char D_800CC448[];
extern char buildRingArc[];
void initRacerBaseObject(VehicleObject *);
void initObjectSubobject(char *);
void func_8011F2A0(char *);
void initActorVtblObject(char *);
void initSubObjectBase(char *);
void initNodeObject(char *);
void func_8010081C(VehicleObject *);
void initVehiclePartObject(char *);
void initActorWithSubobject(char *);
void initPhasedObject(char *);
void resetVehicleState(VehicleObject *);

/* Base constructor for a 0x317C-byte vehicle object: sets its vtable and builds its sub-objects. */
VehicleObject *initVehicleBase(VehicleObject *obj) {
    char *part;
    char *wheel;
    int i;

    initRacerBaseObject(obj);
    obj->vt = D_800CC448;
    initObjectSubobject((char *)obj + 0x368);
    part = (char *)obj + 0x3C4;
    initSubObjectBase(part);
    *(char **)(part + 0x54) = buildRingArc + 0x798;
    initNodeObject((char *)obj + 0x458);
    initVehiclePartObject((char *)obj + 0xE4C);
    initNodeObject((char *)obj + 0xFA0);
    wheel = (char *)obj + 0x1994;
    i = 11;
    do {
        initObjectSubobject(wheel);
        i--;
        wheel += 0x5C;
    } while (i != -1);
    initActorWithSubobject((char *)obj + 0x1DE4);
    initPhasedObject((char *)obj + 0x22BC);
    initActorVtblObject((char *)obj + 0x258C);
    resetVehicleState(obj);
    return obj;
}
