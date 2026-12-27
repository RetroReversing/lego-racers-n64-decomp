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

void resetObjectRuntimeState(void *); /* matched callee */
M2C_UNK detachObjectNode(void *);        /* extern */

/* Clears the object's runtime state fields, detaches its two child nodes, then runs the follow-up hook. */ void clearObjectRuntimeState(void *obj) {
    M2C_FIELD(obj, s32 *, 0x290) = 0;
    M2C_FIELD(obj, s32 *, 0x294) = 0;
    M2C_FIELD(obj, s32 *, 0x298) = 0;
    M2C_FIELD(obj, s32 *, 0x744) = 0;
    M2C_FIELD(obj, s32 *, 0x748) = 0;
    M2C_FIELD(obj, s32 *, 0x740) = 0;
    M2C_FIELD(obj, s32 *, 0x2B8) = 1;
    M2C_FIELD(obj, s32 *, 0x2BC) = 0;
    M2C_FIELD(obj, s32 *, 0x2C0) = 0;
    M2C_FIELD(obj, s32 *, 0x29C) = 0;
    M2C_FIELD(obj, s32 *, 0x2A0) = 0;
    M2C_FIELD(obj, s16 *, 0x2AC) = 0;
    M2C_FIELD(obj, s32 *, 0x2B0) = 0;
    M2C_FIELD(obj, s32 *, 0x2B4) = 0;
    M2C_FIELD(obj, s32 *, 0x2A4) = 0;
    M2C_FIELD(obj, s32 *, 0x2A8) = 0;
    M2C_FIELD(obj, s32 *, 0x2C4) = 0;
    M2C_FIELD(obj, s32 *, 0x2C8) = 0;
    detachObjectNode(obj + 0x2CC);
    detachObjectNode(obj + 0x6C8);
    resetObjectRuntimeState(obj);
}
