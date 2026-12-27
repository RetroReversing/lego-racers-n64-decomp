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

void releaseFlaggedSlots(void *); /* matched callee */
/* Activates an object whose bit 0 of its flags at 0xC4 is clear: marks it through its owner's table, updates its slot and releases flagged slots unless bit 1 is set. */ void activateFlaggedObject(void *object, void *owner) {
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    if ((M2C_FIELD(object, u8 *, 0xC4) ^ 1) & 1) {
        temp_v0 = M2C_FIELD(owner, M2C_UNK **, 0x12C);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0x1D4)(owner + M2C_FIELD(temp_v0, s16 *, 0x1D0), 1);
        temp_v0_2 = M2C_FIELD(owner, M2C_UNK **, 0x12C);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, void *), 0x11C)(owner + M2C_FIELD(temp_v0_2, s16 *, 0x118), object + 0xC);
        if ((((u8) M2C_FIELD(object, u8 *, 0xC4) >> 1) ^ 1) & 1) {
            releaseFlaggedSlots(M2C_FIELD(object, M2C_UNK **, 0x9C));
        }
        temp_v0_3 = M2C_FIELD(owner, M2C_UNK **, 0x12C);
        M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *), 0x1CC)(owner + M2C_FIELD(temp_v0_3, s16 *, 0x1C8));
    }
}
