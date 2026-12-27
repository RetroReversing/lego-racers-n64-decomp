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

M2C_UNK func_80101588(void *);                      /* extern */
M2C_UNK func_80116BF0(void *, void *, void *);      /* extern */

void func_80101600(void *arg0, s32 arg1) {
    u32 temp_a1;
    u32 temp_v1;
    void *var_s0;

    var_s0 = M2C_FIELD(arg0, M2C_UNK **, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
loop_1:
    if (var_s0 != NULL) {
        temp_a1 = M2C_FIELD(var_s0, u32 *, 0x14);
        temp_v1 = M2C_FIELD(var_s0, u32 *, 0x18) + arg1;
        M2C_FIELD(var_s0, u32 *, 0x18) = temp_v1;
        if (temp_v1 >= temp_a1) {
            M2C_FIELD(arg0, u32 *, 0x1C) = temp_a1;
            M2C_FIELD(arg0, u32 *, 0x20) = temp_v1;
            func_80116BF0(var_s0, arg0, arg0 + 0xC);
            M2C_FIELD(var_s0, u32 *, 0x18) = 0U;
        }
        var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x28);
        goto loop_1;
    }
    func_80101588(arg0);
}
