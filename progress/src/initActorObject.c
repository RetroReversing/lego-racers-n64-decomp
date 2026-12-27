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

void * initActorWithVtableAt54(void *); /* matched callee */
void * initObjectSubobject(void *); /* matched callee */
void * initActorMotionState(void *); /* matched callee */
M2C_UNK resetActorBaseState(void *);        /* extern */
extern M2C_UNK buildRingArc;

/* Sets up an actor: its table pointer, the sub-object at 0x58, the eight slots from 0xFC, then the base state. */
void *initActorObject(void *actor) {
    s32 i;
    void *slot;

    initActorWithVtableAt54(actor);
    M2C_FIELD(actor, M2C_UNK **, 0x54) = (void *) (&buildRingArc + 0x2da);
    initActorMotionState(actor + 0x58);
    slot = actor + 0xFC;
    i = 7;
    do {
        initObjectSubobject(slot);
        i -= 1;
        slot += 0x5C;
    } while (i != -1);
    resetActorBaseState(actor);
    return actor;
}
