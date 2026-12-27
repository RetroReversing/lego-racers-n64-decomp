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

M2C_UNK resetObjectBlockState(void *);

/* Runs the owner's update hook for this object, then resets the object's block state if flag bit 1 is set. */
void updateObjectHook(void *object) {
    void *owner;

    owner = M2C_FIELD(object, M2C_UNK **, 0x12C);
    M2C_FIELD(owner, M2C_UNK (**)(void *), 0x1EC)(object + M2C_FIELD(owner, s16 *, 0x1E8));
    if (M2C_FIELD(object, s32 *, 0) & 2) {
        resetObjectBlockState(object + 0x310);
    }
}
