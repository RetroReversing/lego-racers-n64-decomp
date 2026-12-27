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

f32 stickAxisToFloat(u8 *, s8); /* matched callee */
M2C_UNK updateAnalogButtonEvents(u8 *, f32, s32, M2C_UNK);     /* extern */

/* Sends button press and release events for the stick's X and Y axes, compared against the previous frame's values. */ void notifyAnalogChanges(u8 *device) {
    updateAnalogButtonEvents(device, stickAxisToFloat(device, M2C_FIELD(M2C_FIELD(device, M2C_UNK **, 0xA4), s8 *, 2)), M2C_FIELD(device, s32 *, 0xAC), 0x40000000);
    updateAnalogButtonEvents(device, stickAxisToFloat(device, M2C_FIELD(M2C_FIELD(device, M2C_UNK **, 0xA4), s8 *, 3)), M2C_FIELD(device, s32 *, 0xB0), 0x40000002);
}
