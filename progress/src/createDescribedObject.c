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

s32 func_801014F8(s32, void *, s32 *);              /* extern */

/* Builds a descriptor that points at obj+0x10, creates the object through it, and resets obj's state fields. */ void createDescribedObject(void *obj) {
    s32 descriptor[5];

    descriptor[0] = 4;
    descriptor[1] = 1;
    descriptor[2] = 0;
    descriptor[3] = 0;
    descriptor[4] = obj + 0x10;
    M2C_FIELD(obj, s32 *, 0x40) = func_801014F8(M2C_FIELD(obj, s32 *, 0x3C), obj, descriptor);
    M2C_FIELD(obj, s32 *, 0xC) = 2;
    M2C_FIELD(obj, s32 *, 0x58) = 0;
    M2C_FIELD(obj, s32 *, 0x5C) = 0;
}
