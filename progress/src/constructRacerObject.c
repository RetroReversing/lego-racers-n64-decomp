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

void * initActorVtblObject(void *); /* matched callee */
void * initObjectSubobject(void *); /* matched callee */
M2C_UNK initRacerBaseObject();              /* extern */
extern M2C_UNK D_800CDBA0;

/* Initialises a racer object: runs the base init, sets its vtable, initialises its four sub-objects, clears the flag at 0x76C and returns it. */ s32 constructRacerObject(void *racer) {
    initRacerBaseObject();
    M2C_FIELD(racer, M2C_UNK **, 0) = &D_800CDBA0;
    initObjectSubobject(racer + 0x368);
    initObjectSubobject(racer + 0x3C4);
    initObjectSubobject(racer + 0x420);
    initActorVtblObject(racer + 0x47C);
    M2C_FIELD(racer, s32 *, 0x76C) = 0;
    return (s32) racer;
}
