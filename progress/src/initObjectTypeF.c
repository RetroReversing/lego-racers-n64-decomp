/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void resetObjectExtraState(void *); /* matched callee */
void * initRangedObject(void *); /* matched callee */
void ** initRacerBaseObject(void **); /* matched callee */
void * initActorVtblObject(void *); /* matched callee */
void * initRunStateObject(void *); /* matched callee */
void * initActorWithSubobject(void *); /* matched callee */
void * initNodeObject(void *); /* matched callee */
void * initObjectSubobject(void *); /* matched callee */
void * initNodeWithVtable(void *); /* matched callee */
M2C_UNK func_800D71D0_code_800D4070(void **);       /* extern */
extern M2C_UNK D_800CD040;

/* Constructs an object of type 0x0F: sets its vtable, then initializes its sub-objects and tables. */
void **initObjectTypeF(void **obj) {
    s32 count;
    s32 count2;
    void **slot;
    void **slot2;

    initRacerBaseObject(obj);
    *obj = &D_800CD040;
    initObjectSubobject((s8 *) obj + 0x368);
    initObjectSubobject((s8 *) obj + 0x3C4);
    slot = (s8 *) obj + 0x420;
    count = 3;
    do {
        initRunStateObject(slot);
        count -= 1;
        slot += 92;
    } while (count != -1);
    slot2 = (s8 *) obj + 0x9E0;
    count2 = 3;
    do {
        initNodeObject(slot2);
        count2 -= 1;
        slot2 += 637;
    } while (count2 != -1);
    initActorWithSubobject((s8 *) obj + 0x31B0);
    initNodeWithVtable((s8 *) obj + 0x3688);
    initActorVtblObject((s8 *) obj + 0x3700);
    initActorVtblObject((s8 *) obj + 0x39F0);
    initActorVtblObject((s8 *) obj + 0x3CE0);
    initActorVtblObject((s8 *) obj + 0x3FD0);
    initActorVtblObject((s8 *) obj + 0x42C0);
    initActorVtblObject((s8 *) obj + 0x45B0);
    initActorVtblObject((s8 *) obj + 0x48A0);
    func_800D71D0_code_800D4070((s8 *) obj + 0x4B90);
    initRangedObject((s8 *) obj + 0x4BE0);
    resetObjectExtraState(obj);
    return obj;
}
