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

void setCameraAspect(void *, f32); /* matched callee */
/**
 * Applies an aspect ratio to every camera in the owner's list.
 */
void setCameraListAspects(void *owner, f32 aspect) {
    u32 index;
    void *childTable;

    index = 0;
    if (M2C_FIELD(owner, u32 *, 0x78) != 0) {
        do {
            childTable = M2C_FIELD(owner, M2C_UNK **, 0xEC);
            setCameraAspect(M2C_FIELD(childTable, void *(**)(void *, u32), 0xAC)(owner + M2C_FIELD(childTable, s16 *, 0xA8), index), aspect);
            index += 1;
        } while (index < (u32) M2C_FIELD(owner, u32 *, 0x78));
    }
}
