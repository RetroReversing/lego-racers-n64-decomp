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

f32 func_8011EB54();                                /* extern */

f32 func_8011BF20(void *arg0) {
    f32 temp_f0;
    f32 temp_f4;
    f32 var_f0;

    temp_f4 = func_8011EB54() * (M2C_FIELD(arg0, f32 *, 0x160) * M2C_FIELD(arg0, f32 *, 0x164));
    if (temp_f4 != 0.0f) {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x61C);
        return (temp_f0 * temp_f0 * M2C_FIELD(arg0, f32 *, 0xC4)) / temp_f4;
    }
    var_f0 = *(f32 *)0x800CE2F4;
    if (M2C_FIELD(arg0, s32 *, 0x370) != 0) {
        var_f0 = *(f32 *)0x800CE2F8;
    }
    return var_f0;
}
