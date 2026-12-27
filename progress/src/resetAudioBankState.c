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

void * memset(void *, int, unsigned); /* matched callee */

/* Clears the bank's working state: a 0x44-byte block at +0x18 and seven words at +0x5C..+0x74. */
void resetAudioBankState(void *bank) {
    memset(bank + 0x18, 0, 0x44U);
    M2C_FIELD(bank, s32 *, 0x5C) = 0;
    M2C_FIELD(bank, s32 *, 0x60) = 0;
    M2C_FIELD(bank, s32 *, 0x64) = 0;
    M2C_FIELD(bank, s32 *, 0x6C) = 0;
    M2C_FIELD(bank, s32 *, 0x68) = 0;
    M2C_FIELD(bank, s32 *, 0x70) = 0;
    M2C_FIELD(bank, s32 *, 0x74) = 0;
}
