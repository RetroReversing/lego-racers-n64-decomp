s32 constructSceneObjectDerived(void *);
void **initDerivedSceneObject(void **);
void **initSceneObjectWithVtable(void **);
s32 constructRacerObject(void *);
s32 constructSubsystemObject(void *);
s32 initRacerObject(void *);
void fatalError(void *, s32, s32, s32);
void **allocInMemRegion(s32);
void pushMemRegion(s32);
void popMemRegion(void);
void initVehicleBase(void **);
void **constructSceneObject(void **);
void **initObjectSubsystems(void **);
void **initSubsystemState(void **);
void **initGameObject(void **);
void **initObjectTypeF(void **);
void **constructLevelState(void **);
void **initObjectTypeTwo(void **);
void **constructListObject(void **);
void **initWorldState(void **);
void **initDerivedRacerObject(void **);
void **initLevelObject(void **);
void **initObjectParts(void **);
void **initScreenObject(void **);
void **initScreenPanel(void **);
void **initSceneObjectBaseVtbl(void **);
void **constructDerivedObject(void **);
void initObjectSubobject(void **);
void initNodeWithVtable(void **);
extern void *D_800CBAF0;
extern void *D_800CF370;
extern s32 objectMemRegion;

/* Allocates and constructs the object for a type id in the current memory region; fatal if the type is unknown. */ void **createObjectByType(void *owner, s32 type) {
    s32 typeId;
    void **obj;

    pushMemRegion(objectMemRegion);
    typeId = type & 0xFFFF;
    switch (typeId) {
    case 0x1:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2B:
        obj = initSceneObjectBaseVtbl(allocInMemRegion(0x658));
        break;
    case 0x26:
        obj = initSceneObjectWithVtable(allocInMemRegion(0x658));
        break;
    case 0x2:
        obj = initObjectTypeTwo(allocInMemRegion(0x24AC));
        break;
    case 0x5:
        obj = constructSceneObject(allocInMemRegion(0x2228));
        break;
    case 0x6:
    case 0x1D:
        obj = initScreenObject(allocInMemRegion(0x2E60));
        break;
    case 0x3:
        obj = constructLevelState(allocInMemRegion(0x5430));
        break;
    case 0x10:
        obj = initSubsystemState(allocInMemRegion(0x2694));
        break;
    case 0x11:
        obj = initGameObject(allocInMemRegion(0x3744));
        break;
    case 0xF:
        obj = initObjectTypeF(allocInMemRegion(0x4D58));
        break;
    case 0x8:
        obj = initWorldState(allocInMemRegion(0x51A8));
        break;
    case 0xA:
    case 0xB:
        obj = initObjectSubsystems(allocInMemRegion(0x3360));
        break;
    case 0xC:
        obj = constructSubsystemObject(allocInMemRegion(0x25C0));
        break;
    case 0x13:
    case 0x14:
    case 0x15:
        obj = initLevelObject(allocInMemRegion(0x3CAC));
        break;
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x1B:
    case 0x1C:
    case 0x25:
        obj = constructSceneObjectDerived(allocInMemRegion(0x7B0));
        break;
    case 0x1F:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
        obj = initDerivedSceneObject(allocInMemRegion(0x658));
        break;
    case 0xE:
        obj = allocInMemRegion(0x317C);
        initVehicleBase(obj);
        *obj = &D_800CF370;
        initObjectSubobject((s8 *) obj + 0x2AD4);
        initObjectSubobject((s8 *) obj + 0x2B30);
        initObjectSubobject((s8 *) obj + 0x2B8C);
        initObjectSubobject((s8 *) obj + 0x2BE8);
        initObjectSubobject((s8 *) obj + 0x2C44);
        initObjectSubobject((s8 *) obj + 0x2CA0);
        initObjectSubobject((s8 *) obj + 0x2CFC);
        initObjectSubobject((s8 *) obj + 0x2D58);
        initObjectSubobject((s8 *) obj + 0x2DB4);
        initObjectSubobject((s8 *) obj + 0x2E10);
        initObjectSubobject((s8 *) obj + 0x2E6C);
        initObjectSubobject((s8 *) obj + 0x2EC8);
        initNodeWithVtable((s8 *) obj + 0x2F24);
        initNodeWithVtable((s8 *) obj + 0x2F9C);
        initNodeWithVtable((s8 *) obj + 0x3014);
        initNodeWithVtable((s8 *) obj + 0x308C);
        initNodeWithVtable((s8 *) obj + 0x3104);
        break;
    case 0x1E:
        obj = constructListObject(allocInMemRegion(0x1CE4));
        break;
    case 0x36:
    case 0x37:
        obj = initRacerObject(allocInMemRegion(0x868));
        break;
    case 0x2A:
        obj = constructDerivedObject(allocInMemRegion(0x2238));
        break;
    case 0x2C:
        obj = initDerivedRacerObject(allocInMemRegion(0x1664));
        break;
    case 0x2D:
    case 0x2E:
    case 0x2F:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x34:
        obj = initObjectParts(allocInMemRegion(0x2368));
        break;
    case 0x98:
        obj = constructRacerObject(allocInMemRegion(0x770));
        break;
    case 0x3B:
        obj = initScreenPanel(allocInMemRegion(0x16A4));
        break;
    default:
        obj = NULL;
        break;
    }
    popMemRegion();
    if (obj == NULL) {
        fatalError(&D_800CBAF0, 0, 0, 0);
    }
    return obj;
}
