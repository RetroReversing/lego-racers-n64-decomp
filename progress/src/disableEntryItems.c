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

M2C_UNK disableItem(void *, s32);   /* extern */

/* Disables an active menu entry: if its flag 1 is set, first disables its two sub-items (0x1AC when its 0x18 field is negative, and 0x3C8), then the entry itself. */ void disableEntryItems(void *entry, s32 silent) {
    void *subItem;

    if (M2C_FIELD(entry, u8 *, 0x12C) & 1) {
        subItem = entry + 0x1AC;
        if (M2C_FIELD(subItem, s32 *, 0x18) < 0) {
            disableItem(subItem, 5);
            disableItem(entry + 0x3C8, 5);
        }
        disableItem(entry, silent & 0xFF);
    }
}
