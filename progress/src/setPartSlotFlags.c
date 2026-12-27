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

s32 lookupPartList(s32, void *, s32, M2C_UNK); /* extern */
M2C_UNK bindNamedPartSlot(s32, s32, void *); /* extern */

/* Stores the part and color flags in the slot, notifies the owner through its ops table, then binds the slot's named part list entry. */ void setPartSlotFlags(void *slot, s8 partFlag, s8 colorFlag) {
    void *nameBuf;
    void *ops;
    void *owner;

    owner = M2C_FIELD(slot, M2C_UNK **, 0xC);
    M2C_FIELD(slot, s8 *, 0x155) = partFlag;
    M2C_FIELD(slot, s8 *, 0x158) = colorFlag;
    ops = M2C_FIELD(owner, M2C_UNK **, 0x12C);
    M2C_FIELD(ops, M2C_UNK (**)(void *), 0x1EC)(owner + M2C_FIELD(ops, s16 *, 0x1E8));
    nameBuf = slot + 0x154;
    bindNamedPartSlot(M2C_FIELD(slot, s32 *, 0x150), lookupPartList(M2C_FIELD(slot, s32 *, 0x150), nameBuf, M2C_FIELD(slot, s32 *, 0x110), 0), nameBuf);
}
