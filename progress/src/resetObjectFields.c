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

void * memset();
/* Resets the object's state fields to their defaults: zeroes most of the block and sets the bytes at 0x163, 0x167 and 0x16B to 0xFF. */
void resetObjectFields(void *obj) {
    M2C_FIELD(obj, s32 *, 0) = 0;
    M2C_FIELD(obj, s32 *, 4) = 0;
    M2C_FIELD(obj, s32 *, 8) = 0;
    M2C_FIELD(obj, s32 *, 0xC) = 0;
    M2C_FIELD(obj, s32 *, 0x10) = 0;
    M2C_FIELD(obj, s32 *, 0x14) = 0;
    M2C_FIELD(obj, s32 *, 0xB0) = 0;
    M2C_FIELD(obj, s32 *, 0xB4) = 0;
    M2C_FIELD(obj, s32 *, 0xB8) = 0;
    M2C_FIELD(obj, s32 *, 0xBC) = 0;
    M2C_FIELD(obj, s32 *, 0xC0) = 0;
    M2C_FIELD(obj, s32 *, 0xC4) = 0;
    M2C_FIELD(obj, s32 *, 0xC8) = 0;
    M2C_FIELD(obj, s32 *, 0xCC) = 0;
    M2C_FIELD(obj, s32 *, 0xD0) = 0;
    M2C_FIELD(obj, s32 *, 0xD4) = 0;
    M2C_FIELD(obj, s32 *, 0xDC) = 0;
    M2C_FIELD(obj, s32 *, 0xE0) = 0;
    M2C_FIELD(obj, s32 *, 0xE4) = 0;
    M2C_FIELD(obj, s32 *, 0xE8) = 0;
    memset(obj + 0xEC, 0, 0x3CU);
    memset(obj + 0x128, 0, 0x14U);
    M2C_FIELD(obj, s32 *, 0x13C) = 0;
    M2C_FIELD(obj, s32 *, 0x140) = 0;
    M2C_FIELD(obj, s32 *, 0x144) = 0;
    M2C_FIELD(obj, s32 *, 0x148) = 0;
    M2C_FIELD(obj, s32 *, 0x14C) = 0;
    M2C_FIELD(obj, s32 *, 0x150) = 0;
    M2C_FIELD(obj, s8 *, 0x160) = 0;
    M2C_FIELD(obj, s8 *, 0x161) = 0;
    M2C_FIELD(obj, s8 *, 0x162) = 0;
    M2C_FIELD(obj, u8 *, 0x163) = 0xFF;
    M2C_FIELD(obj, s8 *, 0x164) = 0;
    M2C_FIELD(obj, s8 *, 0x165) = 0;
    M2C_FIELD(obj, s8 *, 0x166) = 0;
    M2C_FIELD(obj, u8 *, 0x167) = 0xFF;
    M2C_FIELD(obj, s8 *, 0x168) = 0;
    M2C_FIELD(obj, s8 *, 0x169) = 0;
    M2C_FIELD(obj, s8 *, 0x16A) = 0;
    M2C_FIELD(obj, u8 *, 0x16B) = 0xFF;
    M2C_FIELD(obj, s32 *, 0x16C) = 0;
    M2C_FIELD(obj, s32 *, 0x170) = 0;
    M2C_FIELD(obj, s32 *, 0x174) = 0;
}
