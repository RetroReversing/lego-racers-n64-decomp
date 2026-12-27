/* identical to func_801211D4 in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in initDerivedEntryObject in LEGORacers (matched), with its names changed by decompdecomp */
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

M2C_UNK initBasicObject();                            /* extern */
extern M2C_UNK D_8003CDC8;

/* Constructor: runs the base init, sets the vtable, clears three state fields and returns the object. */ s32 initSimpleObject(void *object) {
    initBasicObject();
    M2C_FIELD(object, M2C_UNK **, 0x8) = &D_8003CDC8;
    M2C_FIELD(object, s32 *, 12) = 0;
    M2C_FIELD(object, s32 *, 16) = 0;
    M2C_FIELD(object, s32 *, 0x14) = 0;
    return (s32) object;
}
