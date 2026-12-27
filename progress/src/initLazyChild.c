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

/* If the owner's child at 0x18 has not been created yet, stores value at 0x8 if unset and asks the parent (at 0x10) to create the child. */ void initLazyChild(void *owner, s32 value) {
    void *parent;

    if (M2C_FIELD(owner, s32 *, 0x18) == 0) {
        if (M2C_FIELD(owner, s32 *, 8) == 0) {
            M2C_FIELD(owner, s32 *, 8) = value;
        }
        parent = M2C_FIELD(owner, M2C_UNK **, 0x10);
        M2C_FIELD(parent, M2C_UNK (**)(void *), 0x14)(owner + M2C_FIELD(parent, s16 *, 0x10));
    }
}
