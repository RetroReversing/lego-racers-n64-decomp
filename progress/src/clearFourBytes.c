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

/* Zeroes the four bytes at the start of the destination block. The first two arguments are unused. */
void clearFourBytes(s32 unused0, s32 unused1, void *dst) {
    M2C_FIELD(dst, s8 *, 0) = 0;
    M2C_FIELD(dst, s8 *, 1) = 0;
    M2C_FIELD(dst, s8 *, 2) = 0;
    M2C_FIELD(dst, s8 *, 3) = 0;
}
