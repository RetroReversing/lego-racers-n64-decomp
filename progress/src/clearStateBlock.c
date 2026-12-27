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

/* Zeroes the 0x18-byte state block at state: the word at +0, the halfwords at +4, +6, +8 and +A, and the words at +C, +10 and +14. */ void clearStateBlock(void *state) {
    M2C_FIELD(state, s32 *, 0) = 0;
    M2C_FIELD(state, s16 *, 4) = 0;
    M2C_FIELD(state, s16 *, 6) = 0;
    M2C_FIELD(state, s16 *, 8) = 0;
    M2C_FIELD(state, s16 *, 0xA) = 0;
    M2C_FIELD(state, s32 *, 0xC) = 0;
    M2C_FIELD(state, s32 *, 0x10) = 0;
    M2C_FIELD(state, s32 *, 0x14) = 0;
}
