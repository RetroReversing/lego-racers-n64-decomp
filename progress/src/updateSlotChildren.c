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

/* Calls the update slot of up to three child objects in order, stopping at the first empty slot. */ void updateSlotChildren(void *owner, M2C_UNK arg) {
    u32 count;
    void *vtbl;
    void *child;
    void *slot;

    count = 0;
    slot = owner;
loop_1:
    child = M2C_FIELD(slot, M2C_UNK **, 0x78);
    slot += 4;
    if (child != NULL) {
        count += 1;
        vtbl = M2C_FIELD(child, M2C_UNK **, 0x3C);
        M2C_FIELD(vtbl, M2C_UNK (**)(void *, M2C_UNK), 0x84)(child + M2C_FIELD(vtbl, s16 *, 0x80), arg);
        if (count < 3U) {
            goto loop_1;
        }
    }
}
