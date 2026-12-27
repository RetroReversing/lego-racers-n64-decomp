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

void func_80102894(void *arg0) {
    u32 var_s1;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_2;
    void *var_s0;

    var_s1 = 0;
    var_s0 = arg0;
loop_1:
    if (var_s1 < 9U) {
        temp_v1 = M2C_FIELD(var_s0, M2C_UNK **, 0x2C);
        if ((temp_v1 != NULL) && (M2C_FIELD(temp_v1, s32 *, 0x8C) == arg0)) {
            M2C_FIELD(temp_v1, s32 *, 0x8C) = 0;
            temp_v1_2 = M2C_FIELD(var_s0, M2C_UNK **, 0x2C);
            temp_v0 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0x98);
            M2C_FIELD(temp_v0, M2C_UNK (**)(void *), 0xB4)(temp_v1_2 + M2C_FIELD(temp_v0, s16 *, 0xB0));
        }
        var_s0 += 4;
        var_s1 += 1;
        goto loop_1;
    }
}
