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

s32 updateItemFlags();

/* Clears the 0x40000000 flag on the page's five item slots, then runs the slot refresh for the page. */ void clearPageSlotFlags(s32 page) {
    void *slot0;
    void *slot1;
    void *slot2;
    void *slot3;
    void *slot4;

    slot0 = page + 0x30E8;
    M2C_FIELD(slot0, s32 *, 0x18) &= 0xBFFFFFFF;
    slot1 = page + 0x33D8;
    M2C_FIELD(slot1, s32 *, 0x18) &= 0xBFFFFFFF;
    slot2 = page + 0x36C8;
    M2C_FIELD(slot2, s32 *, 0x18) &= 0xBFFFFFFF;
    slot3 = page + 0x39B8;
    M2C_FIELD(slot3, s32 *, 0x18) &= 0xBFFFFFFF;
    slot4 = page + 0x3CA8;
    M2C_FIELD(slot4, s32 *, 0x18) &= 0xBFFFFFFF;
    updateItemFlags(page, 0);
}
