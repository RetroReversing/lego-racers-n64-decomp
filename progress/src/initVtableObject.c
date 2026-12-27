/* adapted from similar verified C in initTwoCounterObject (matched), with its names changed by decompdecomp */
/* draft from the matched look-alike initDataTable (100% similar), tried by autopilot */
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

s32 D_8004B470(void *); /* matched callee */
extern M2C_UNK D_8003C810;

/* Initializes the object header, installs the default vtable at +0x2C, clears the two fields at +0x30 and +0x34, and returns the object. */ s32 initVtableObject(void *object) {
    D_8004B470(object);
    M2C_FIELD(object, M2C_UNK **, 44) = &D_8003C810;
    M2C_FIELD(object, s32 *, 0x30) = 0;
    M2C_FIELD(object, s32 *, 0x34) = 0;
    return (s32) object;
}
