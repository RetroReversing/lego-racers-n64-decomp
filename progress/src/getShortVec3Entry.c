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

/* Reads entry index of a table of 14-byte entries at offset 0xC as three 16-bit values and stores them as floats in vec. */ void getShortVec3Entry(void *table, s32 index, void *vec) {
    void *entry;

    entry = M2C_FIELD(table, s32 *, 0xC) + (index * 0xE);
    M2C_FIELD(vec, f32 *, 0) = (f32) M2C_FIELD(entry, s16 *, 0);
    M2C_FIELD(vec, f32 *, 4) = (f32) M2C_FIELD(entry, s16 *, 2);
    M2C_FIELD(vec, f32 *, 8) = (f32) M2C_FIELD(entry, s16 *, 4);
}
