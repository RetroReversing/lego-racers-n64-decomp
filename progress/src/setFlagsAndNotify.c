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

/* ORs flags into the object's flag word at +0x38; if notify is set, calls the callback in the object's child at +0x3C with the object's sub-blocks. */
void setFlagsAndNotify(void *obj, s32 flags, s32 notify) {
    void *child;

    M2C_FIELD(obj, s32 *, 0x38) = (s32) (M2C_FIELD(obj, s32 *, 0x38) | flags);
    if (notify != 0) {
        child = M2C_FIELD(obj, M2C_UNK **, 0x3C);
        M2C_FIELD(child, M2C_UNK (**)(void *, void *, void *, s32), 0x7C)(obj + M2C_FIELD(child, s16 *, 0x78), obj + 0x24, obj + 0x30, M2C_FIELD(obj, s32 *, 0x34));
    }
}
