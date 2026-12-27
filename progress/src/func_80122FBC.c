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

void func_80122FBC(void *arg0, void *arg1) {
    s32 temp_a0;
    void *temp_a1;
    void *temp_v0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x50) | 2;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_a0;
    if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
        temp_a1 = M2C_FIELD(arg1, M2C_UNK **, 0x14);
        if (!(M2C_FIELD(temp_a1, s32 *, 0xD04) & 0x10) && (!(temp_a0 & 4) || (M2C_FIELD(temp_a1, s32 *, 0xCCC) == 0))) {
            temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0);
            M2C_FIELD(temp_v0, M2C_UNK (**)(void *, void *, void *), 0x14)(arg0 + M2C_FIELD(temp_v0, s16 *, 0x10), temp_a1, arg0);
        }
    }
}
