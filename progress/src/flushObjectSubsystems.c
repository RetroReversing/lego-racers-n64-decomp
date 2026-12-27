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

M2C_UNK flushPendingValues(s32);           /* extern */
M2C_UNK clearLinkIfSet(s32);           /* extern */
M2C_UNK flushPanelState(s32);           /* extern */

/* Flushes the panel state, the pending values and the link flag of one of the object's subsystems. */ void flushObjectSubsystems(s32 obj) {
    flushPanelState(obj + 0x45A0);
    flushPendingValues(obj + 0x4544);
    clearLinkIfSet(obj + 0x3DE0);
}
