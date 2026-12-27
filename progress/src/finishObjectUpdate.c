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

/* Sets the object's done flag (bit 1 at +0xC), then if its parent has bit 0 set in its flags, calls the parent's hook at slot +0x7C. */
void finishObjectUpdate(void *obj) {
    void *parent;
    void *parentVt;

    parent = M2C_FIELD(obj, M2C_UNK **, 0x10);
    M2C_FIELD(obj, s32 *, 0xC) = (s32) (M2C_FIELD(obj, s32 *, 0xC) | 2);
    if ((parent != NULL) && (M2C_FIELD(parent, u16 *, 0x22) & 1)) {
        parentVt = M2C_FIELD(parent, M2C_UNK **, 0x2C);
        M2C_FIELD(parentVt, M2C_UNK (**)(void *), 0x7C)(parent + M2C_FIELD(parentVt, s16 *, 0x78));
    }
}
