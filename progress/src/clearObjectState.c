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

/* Zeroes the object's state words (at fixed offsets) before it is reused. Same routine as func_8012DB5C in PAPERBOY. */
void clearObjectState(void *obj) {
    M2C_FIELD(obj, s32 *, 4) = 0;
    M2C_FIELD(obj, s32 *, 8) = 0;
    M2C_FIELD(obj, s32 *, 0xC) = 0;
    M2C_FIELD(obj, s32 *, 0x10) = 0;
    M2C_FIELD(obj, s32 *, 0x64) = 0;
    M2C_FIELD(obj, s32 *, 0x68) = 0;
    M2C_FIELD(obj, s32 *, 0x6C) = 0;
    M2C_FIELD(obj, s32 *, 0x70) = 0;
    M2C_FIELD(obj, s32 *, 0x74) = 0;
    M2C_FIELD(obj, s32 *, 0x78) = 0;
    M2C_FIELD(obj, s32 *, 0x7C) = 0;
    M2C_FIELD(obj, s32 *, 0x80) = 0;
    M2C_FIELD(obj, s32 *, 0x84) = 0;
    M2C_FIELD(obj, s32 *, 0x88) = 0;
    M2C_FIELD(obj, s32 *, 0x8C) = 0;
    M2C_FIELD(obj, s32 *, 0x90) = 0;
    M2C_FIELD(obj, s32 *, 0x94) = 0;
    M2C_FIELD(obj, s32 *, 0x98) = 0;
    M2C_FIELD(obj, s32 *, 0x9C) = 0;
    M2C_FIELD(obj, s32 *, 0xA0) = 0;
    M2C_FIELD(obj, s32 *, 0xA4) = 0;
    M2C_FIELD(obj, s32 *, 0xB4) = 0;
    M2C_FIELD(obj, s32 *, 0xB8) = 0;
    M2C_FIELD(obj, s32 *, 0xC8) = 0;
    M2C_FIELD(obj, s32 *, 0xCC) = 0;
    M2C_FIELD(obj, s32 *, 0xDC) = 0;
    M2C_FIELD(obj, s32 *, 0xE0) = 0;
    M2C_FIELD(obj, s32 *, 0xF0) = 0;
    M2C_FIELD(obj, s32 *, 0xF4) = 0;
    M2C_FIELD(obj, s32 *, 0x104) = 0;
    M2C_FIELD(obj, s32 *, 0x108) = 0;
    M2C_FIELD(obj, s32 *, 0x118) = 0;
    M2C_FIELD(obj, s32 *, 0x11C) = 0;
    M2C_FIELD(obj, s32 *, 0x12C) = 0;
    M2C_FIELD(obj, s32 *, 0x130) = 0;
    M2C_FIELD(obj, s32 *, 0x134) = 0;
    M2C_FIELD(obj, s32 *, 0x138) = 0;
    M2C_FIELD(obj, s32 *, 0x148) = 0;
    M2C_FIELD(obj, s32 *, 0x14C) = 0;
    M2C_FIELD(obj, s32 *, 0x15C) = 0;
    M2C_FIELD(obj, s32 *, 0x160) = 0;
    M2C_FIELD(obj, s32 *, 0x170) = 0;
    M2C_FIELD(obj, s32 *, 0x174) = 0;
    M2C_FIELD(obj, s32 *, 0x184) = 0;
    M2C_FIELD(obj, s32 *, 0x188) = 0;
    M2C_FIELD(obj, s32 *, 0x198) = 0;
    M2C_FIELD(obj, s32 *, 0x19C) = 0;
    M2C_FIELD(obj, s32 *, 0x1AC) = 0;
    M2C_FIELD(obj, s32 *, 0x1B0) = 0;
    M2C_FIELD(obj, s32 *, 0x1C0) = 0;
    M2C_FIELD(obj, s32 *, 0x1C4) = 0;
    M2C_FIELD(obj, s32 *, 0x1D4) = 0;
    M2C_FIELD(obj, s32 *, 0x1D8) = 0;
    M2C_FIELD(obj, s32 *, 0x1E8) = 0;
    M2C_FIELD(obj, s32 *, 0x1EC) = 0;
    M2C_FIELD(obj, s32 *, 0x1FC) = 0;
    M2C_FIELD(obj, s32 *, 0x200) = 0;
    M2C_FIELD(obj, s32 *, 0x210) = 0;
    M2C_FIELD(obj, s32 *, 0x214) = 0;
    M2C_FIELD(obj, s32 *, 0x224) = 0;
}
