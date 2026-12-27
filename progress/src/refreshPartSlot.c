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

void doubleObjectBoundingRadius(int, void *); /* matched callee */
M2C_UNK setObjectPosition(void *, M2C_UNK *);           /* extern */
M2C_UNK computeSuspensionOffset(void *, void *, M2C_UNK *); /* extern */

/* Refreshes one 0xD0-byte part slot of the owner: updates the slot's hook, recomputes its suspension offset, moves its position and copies the position's 0x78 field into the slot's 0x2C field. */ void refreshPartSlot(void *owner, s32 slotIndex) {
    u8 suspensionOffset[0x10];
    void *slot;
    void *slotPos;

    slot = M2C_FIELD(owner, s32 *, 0x7C) + (slotIndex * 0xD0);
    doubleObjectBoundingRadius((s32) owner, slot);
    computeSuspensionOffset(owner, slot, suspensionOffset);
    slotPos = slot + 0x34;
    setObjectPosition(slotPos, suspensionOffset);
    M2C_FIELD(slot, s32 *, 0x2C) = (s32) M2C_FIELD(slotPos, s32 *, 0x78);
}
