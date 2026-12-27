/* identical to func_80041ABC in PAPERBOY (matched), with its names changed by decompdecomp */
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

void * memset(void *, int, unsigned); /* matched callee */
extern M2C_UNK D_8002FDF0;

/* Clears the device's state fields and points its two table slots at the default key map. */ void resetInputDeviceState(void *dev) {
    M2C_FIELD(dev, s32 *, 0x24) = 0;
    M2C_FIELD(dev, s32 *, 0x20) = 0;
    M2C_FIELD(dev, s32 *, 0x1C) = 0;
    M2C_FIELD(dev, s32 *, 0x18) = 0;
    M2C_FIELD(dev, s32 *, 0x14) = 0;
    M2C_FIELD(dev, M2C_UNK **, 0x2C) = &D_8002FDF0;
    M2C_FIELD(dev, M2C_UNK **, 0x28) = &D_8002FDF0;
    memset(dev, 0, 0x10U);
    M2C_FIELD(dev, s32 *, 0x10) = 0;
    M2C_FIELD(dev, s32 *, 0x90) = 0;
    M2C_FIELD(dev, s32 *, 0x94) = 0;
    M2C_FIELD(dev, s32 *, 0x44) = 0;
    M2C_FIELD(dev, s32 *, 0x48) = 0;
    M2C_FIELD(dev, s32 *, 0x4C) = 0;
    M2C_FIELD(dev, s32 *, 0x54) = 0;
    M2C_FIELD(dev, s32 *, 0x50) = 0;
    M2C_FIELD(dev, s32 *, 0x34) = 0;
    M2C_FIELD(dev, s32 *, 0x88) = 0;
    M2C_FIELD(dev, s32 *, 0x30) = 0;
    M2C_FIELD(dev, s32 *, 0x3C) = 0;
    M2C_FIELD(dev, s32 *, 0x40) = 0;
    M2C_FIELD(dev, s8 *, 0x58) = 0;
    M2C_FIELD(dev, s32 *, 0x8C) = 0;
}
