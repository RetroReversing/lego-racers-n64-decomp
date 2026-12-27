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

extern f32 D_8003D604;

/* Calls the virtual update slot 0x1C of each child in the group with value, then stores a constant in field 0xC. */
void updateGroupChildren(void *group, M2C_UNK value) {
    u32 index;
    void *child;
    void *childVtable;

    index = 0;
    if (M2C_FIELD(group, u32 *, 0x30) != 0) {
        do {
            child = *(s32 *)((index * 4) + M2C_FIELD(group, s32 *, 0x34));
            childVtable = M2C_FIELD(child, M2C_UNK **, 0x24);
            M2C_FIELD(childVtable, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(child + M2C_FIELD(childVtable, s16 *, 0x18), value);
            index += 1;
        } while (index < (u32) M2C_FIELD(group, u32 *, 0x30));
    }
    M2C_FIELD(group, f32 *, 0xC) = (f32) D_8003D604;
}
