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

/* Stores the parameter block (three words, two floats and a flag byte) into the entry's fields. */ void setEntryParams(void *entry, s32 value118, s32 value120, s32 value11C, f32 scaleX, f32 scaleY, s32 flag3B) {
    M2C_FIELD(entry, s32 *, 0x118) = value118;
    M2C_FIELD(entry, s32 *, 0x11C) = value11C;
    M2C_FIELD(entry, s32 *, 0x120) = value120;
    M2C_FIELD(entry, f32 *, 0x124) = scaleY;
    M2C_FIELD(entry, f32 *, 0x128) = scaleX;
    M2C_FIELD(entry, s8 *, 0x3B) = (s8) flag3B;
}
