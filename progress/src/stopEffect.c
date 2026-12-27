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

M2C_UNK startPulseEffect(void *);  /* extern */

/* Stops an active pulse effect: calls the target's stop hook, clears the timing state, and restarts the pulse if strength is still set. */ void stopEffect(void *effect) {
    void *vtable;
    void *target;

    target = M2C_FIELD(effect, M2C_UNK **, 0);
    if ((target != NULL) && (M2C_FIELD(effect, s32 *, 0x18) != 0)) {
        vtable = M2C_FIELD(target, M2C_UNK **, 0x98);
        M2C_FIELD(vtable, M2C_UNK (**)(void *), 0xCC)(target + M2C_FIELD(vtable, s16 *, 0xC8));
        M2C_FIELD(effect, s32 *, 4) = 0;
        M2C_FIELD(effect, s32 *, 8) = 0;
        M2C_FIELD(effect, s32 *, 0xC) = 0;
        M2C_FIELD(effect, s32 *, 0x10) = 0;
        M2C_FIELD(effect, s32 *, 0x18) = 0;
        if (M2C_FIELD(effect, f32 *, 0x14) != 0.0f) {
            startPulseEffect(effect);
        }
    }
}
