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

s32 updateGroundContact();

/* Resets the vehicle's motion, contact and control fields to their idle values. */ void clearVehicleFields(void *vehicle) {
    M2C_FIELD(vehicle, s32 *, 0xA0) = 0;
    M2C_FIELD(vehicle, s32 *, 0) = 0;
    M2C_FIELD(vehicle, s32 *, 4) = 0;
    M2C_FIELD(vehicle, s32 *, 8) = 0;
    M2C_FIELD(vehicle, s32 *, 0xE58) = 0;
    M2C_FIELD(vehicle, s32 *, 0xE5C) = 0;
    M2C_FIELD(vehicle, s32 *, 0xD0) = 0;
    M2C_FIELD(vehicle, s32 *, 0xD4) = 0;
    M2C_FIELD(vehicle, s16 *, 0xDE) = 0;
    M2C_FIELD(vehicle, s32 *, 0xF20) = 0;
    M2C_FIELD(vehicle, s32 *, 0xF84) = 0;
    M2C_FIELD(vehicle, s32 *, 0xF88) = 0;
    M2C_FIELD(vehicle, s32 *, 0x9C) = 0;
    updateGroundContact(vehicle, 0);
    M2C_FIELD(vehicle, s8 *, 0xD8) = 0;
    M2C_FIELD(vehicle, s8 *, 0xDA) = 1;
    M2C_FIELD(vehicle, s32 *, 0xE0) = 0;
}
