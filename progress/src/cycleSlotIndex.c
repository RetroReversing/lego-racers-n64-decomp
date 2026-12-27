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

M2C_UNK updateSlotView(void *, s32);   /* extern */
M2C_UNK resetSlotBuffers();              /* extern */

/* Advances the slot's cycle index modulo the owner's count, resets the slot's buffers, and sets its ready flag. */ void cycleSlotIndex(void *owner, s32 slot) {
    void *slotFields;

    slotFields = owner + (slot * 4);
    M2C_FIELD(slotFields, s32 *, 0x5A8) = (s32) ((s32) (M2C_FIELD(slotFields, s32 *, 0x5A8) + 1) % (s32) M2C_FIELD(owner, s32 *, 0x1720));
    resetSlotBuffers();
    updateSlotView(owner, slot);
    M2C_FIELD(slotFields, s32 *, 0x59C) = 1;
}
