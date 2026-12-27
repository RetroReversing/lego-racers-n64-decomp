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

void releaseEffectSlot(s32, void *); /* matched callee */
M2C_UNK func_80119590(s32, s32);                    /* extern */

/**
 * Releases an effect's slot and linked objects and resets it.
 */
void resetEffectState(void *effect) {
    s32 handle;
    void *slotObject;
    void *ownerObject;

    slotObject = M2C_FIELD(effect, M2C_UNK **, 0x4C);
    if (slotObject != NULL) {
        releaseEffectSlot(M2C_FIELD(effect, s32 *, 0x48), slotObject);
        M2C_FIELD(effect, M2C_UNK **, 0x4C) = NULL;
    }
    ownerObject = M2C_FIELD(effect, M2C_UNK **, 0x44);
    if (ownerObject != NULL) {
        M2C_FIELD(ownerObject, s32 *, 0x24) = 0;
        M2C_FIELD(effect, M2C_UNK **, 0x44) = NULL;
    }
    handle = M2C_FIELD(effect, s32 *, 0x50);
    if (handle != 0) {
        func_80119590(M2C_FIELD(effect, s32 *, 0x54), handle);
        M2C_FIELD(effect, s32 *, 0x50) = 0;
    }
    M2C_FIELD(effect, s32 *, 0xC) = 1;
}
