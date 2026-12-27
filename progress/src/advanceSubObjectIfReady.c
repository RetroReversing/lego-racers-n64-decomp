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

/* Advances the sub-object at offset 0xD8 when its vtable reports it is not busy (slot 0xD4 returns 0). */
void advanceSubObjectIfReady(void *object) {
    void *subObject;
    void *vtable;
    void *vtable2;

    subObject = M2C_FIELD(object, s32 *, 0x50) + 0xD8;
    vtable = M2C_FIELD(subObject, M2C_UNK **, 0x54);
    if (M2C_FIELD(vtable, s32 (**)(void *), 0xD4)(subObject + M2C_FIELD(vtable, s16 *, 0xD0)) == 0) {
        vtable2 = M2C_FIELD(subObject, M2C_UNK **, 0x54);
        M2C_FIELD(vtable2, M2C_UNK (**)(void *), 0xE4)(subObject + M2C_FIELD(vtable2, s16 *, 0xE0));
    }
}
