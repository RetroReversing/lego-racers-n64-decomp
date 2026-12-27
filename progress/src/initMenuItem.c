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

/* Stores x and y on the item; if attach is set, passes it to the parent's hook, otherwise sets its state to 0x12. */ void initMenuItem(void *item, s32 x, s32 y, s32 attach) {
    void *parent;

    M2C_FIELD(item, s32 *, 8) = x;
    M2C_FIELD(item, s32 *, 0xC) = y;
    if (attach != 0) {
        parent = M2C_FIELD(item, M2C_UNK **, 4);
        M2C_FIELD(parent, M2C_UNK (**)(void *), 0x14)(item + M2C_FIELD(parent, s16 *, 0x10));
        return;
    }
    M2C_FIELD(item, s32 *, 0) = 0x12;
}
