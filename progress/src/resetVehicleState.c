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
M2C_UNK clearObjectStateFields(void *);        /* extern */

/* Resets the vehicle's run-time flags and counters, clears the 0x30-byte block at +0x2AA0, then clears the shared object state. */ void resetVehicleState(void *vehicle) {
    M2C_FIELD(vehicle, s32 *, 0x2A94) = 1;
    M2C_FIELD(vehicle, s32 *, 0x2A98) = 1;
    M2C_FIELD(vehicle, s32 *, 0x2A90) = 0;
    M2C_FIELD(vehicle, s32 *, 0x2A8C) = 0;
    M2C_FIELD(vehicle, s32 *, 0x2884) = 0;
    M2C_FIELD(vehicle, s32 *, 0x2880) = 0;
    M2C_FIELD(vehicle, s32 *, 0x287C) = 0;
    M2C_FIELD(vehicle, s32 *, 0x2AD0) = 0;
    M2C_FIELD(vehicle, s8 *, 0x2A9C) = 0;
    memset(vehicle + 0x2AA0, 0, 0x30U);
    clearObjectStateFields(vehicle);
}
