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

/* Zeroes the holder's state fields (0x68-0x98), setting the count field at 0x94 to 100. */ void resetSourceHolderFields(void *holder) {
    M2C_FIELD(holder, s32 *, 0x6C) = 0;
    M2C_FIELD(holder, s32 *, 0x70) = 0;
    M2C_FIELD(holder, s32 *, 0x74) = 0;
    M2C_FIELD(holder, s32 *, 0x78) = 0;
    M2C_FIELD(holder, s32 *, 0) = 0;
    M2C_FIELD(holder, s32 *, 0x7C) = 0;
    M2C_FIELD(holder, s32 *, 0x80) = 0;
    M2C_FIELD(holder, s32 *, 0x84) = 0;
    M2C_FIELD(holder, s32 *, 0x8C) = 0;
    M2C_FIELD(holder, s32 *, 0x90) = 0;
    M2C_FIELD(holder, s32 *, 0x94) = 0x64;
    M2C_FIELD(holder, s32 *, 0x68) = 0;
    M2C_FIELD(holder, s32 *, 0x98) = 0;
    M2C_FIELD(holder, s32 *, 0x88) = 0;
}
