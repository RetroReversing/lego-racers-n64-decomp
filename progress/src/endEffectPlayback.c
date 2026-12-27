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
M2C_UNK broadcastStateChange(void *, s32, M2C_UNK); /* extern */

/* Releases the effect's sound handle, reports a state change to 3, then marks the state as 1 and clears flag bit 0x20. */ void endEffectPlayback(void *effect) {
    s32 slotId;
    void *handle;

    handle = M2C_FIELD(effect, M2C_UNK **, 0x30);
    if (handle != NULL) {
        if (M2C_FIELD(effect, s32 *, 0x60) != 0) {
            slotId = M2C_FIELD(effect, s32 *, 0x20);
        } else {
            slotId = M2C_FIELD(effect, s32 *, 0x24);
        }
        releaseEffectSlot(slotId, handle);
        M2C_FIELD(effect, M2C_UNK **, 0x30) = NULL;
    }
    broadcastStateChange(effect, M2C_FIELD(effect, s32 *, 0x14), 3);
    M2C_FIELD(effect, s32 *, 0x14) = 1;
    M2C_FIELD(effect, u8 *, 0x18) = (u8) (M2C_FIELD(effect, u8 *, 0x18) & 0xDF);
}
