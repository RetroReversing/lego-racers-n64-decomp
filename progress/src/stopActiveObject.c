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

/* If the active bit (bit 0) of the flags at +0xC is set, calls the object's virtual slot 0x14 with the adjusted this pointer, then clears the flags. */
void stopActiveObject(void *obj) {
    void *vtable;

    if (M2C_FIELD(obj, s32 *, 0xC) & 1) {
        vtable = M2C_FIELD(obj, M2C_UNK **, 0);
        M2C_FIELD(vtable, M2C_UNK (**)(void *), 0x14)(obj + M2C_FIELD(vtable, s16 *, 0x10));
        M2C_FIELD(obj, s32 *, 0xC) = 0;
    }
}
