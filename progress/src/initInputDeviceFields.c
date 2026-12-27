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
void resetInputDeviceState(void *); /* matched callee */

/* Clears the device's state blocks and sets its initial counters and callback slot. */
void initInputDeviceFields(void *device) {
    void *vtable;

    resetInputDeviceState(device);
    M2C_FIELD(device, s32 *, 0xE4) = 0;
    memset(device + 0x9C, 0, 6U);
    memset(device + 0xA8, 0, 4U);
    memset(device + 0xAC, 0, 8U);
    vtable = M2C_FIELD(device, M2C_UNK **, 0x98);
    M2C_FIELD(device, s32 *, 0x44) = 0xE;
    M2C_FIELD(device, s32 *, 0x48) = 2;
    M2C_FIELD(device, s32 *, 0x34) = 3;
    M2C_FIELD(vtable, M2C_UNK (**)(void *, M2C_UNK), 0x5C)(device + M2C_FIELD(vtable, s16 *, 0x58), 0xB);
    M2C_FIELD(device, s32 *, 0xBC) = 0;
    M2C_FIELD(device, s32 *, 0xB8) = 0;
    M2C_FIELD(device, s32 *, 0x54) = 4;
    M2C_FIELD(device, s32 *, 0x50) = 2;
    memset(device + 0xE8, 0, 0x68U);
    M2C_FIELD(device, s32 *, 0xC0) = 0;
}
