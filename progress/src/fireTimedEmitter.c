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

s32 func_801014F8(s32, void *, s32 *);              /* extern */

/* Starts the emitter's timed effect for the given duration, using a fixed four-value parameter block, and stores the returned handle. */
void fireTimedEmitter(void *emitter, s32 duration) {
    s32 params[5];

    params[4] = duration;
    params[0] = 1;
    params[1] = 0;
    params[2] = 1;
    params[3] = 0;
    M2C_FIELD(emitter, s32 *, 4) = func_801014F8(M2C_FIELD(emitter, s32 *, 0xC), emitter, params);
}
