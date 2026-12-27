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
void * initNodeWithVtable(void *); /* matched callee */
void * initAltRunStateObject(void *); /* matched callee */
M2C_UNK initRacerBaseObject();              /* extern */
M2C_UNK clearObjectStateFields(void *);        /* extern */
extern M2C_UNK D_800CE760;

/* Sets up a racer: base init, vtable, six sub-objects at fixed offsets, then clears the state fields. */ s32 initRacerObject(void *racer) {
    initRacerBaseObject();
    M2C_FIELD(racer, M2C_UNK **, 0) = &D_800CE760;
    initObjectSubobject(racer + 0x368);
    initObjectSubobject(racer + 0x3C4);
    initObjectSubobject(racer + 0x420);
    initNodeWithVtable(racer + 0x47C);
    initAltRunStateObject(racer + 0x4F4);
    initActorVtblObject(racer + 0x578);
    clearObjectStateFields(racer);
    M2C_FIELD(racer, s32 *, 0x56C) = 0;
    M2C_FIELD(racer, s32 *, 0x570) = 0;
    M2C_FIELD(racer, s32 *, 0x574) = 0;
    return (s32) racer;
}
