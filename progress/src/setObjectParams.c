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

/* Stores the four parameters into obj: a word at 0x30, two shorts at 0x26 and 0x28, and a short at 0x16. */ void setObjectParams(void *obj, s32 value30, s16 x26, s16 y28, s32 value16) {
    M2C_FIELD(obj, s32 *, 0x30) = value30;
    M2C_FIELD(obj, s16 *, 0x26) = x26;
    M2C_FIELD(obj, s16 *, 0x28) = y28;
    M2C_FIELD(obj, s16 *, 0x16) = (s16) value16;
}
