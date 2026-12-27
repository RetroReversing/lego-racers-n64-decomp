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

f32 func_800FDB1C(void *);                          /* extern */
f32 func_800FDC00(void *);                          /* extern */
f32 func_8011E288();                                /* extern */

f32 func_800FE6A8(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 var_f0;
    s32 temp_f4;

    var_f0 = arg3;
    if (M2C_FIELD(arg0, s32 *, 0x730) == 0) {
        return func_8011E288();
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x6AC) & 2)) {
        var_f0 = (arg1 * *(f32 *)0x800CD29C) / arg2;
        temp_f4 = (s32) var_f0;
        M2C_FIELD(arg0, s32 *, 0x5E4) = temp_f4;
        if (temp_f4 != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x6AC) & 0x10000) {
                var_f0 = func_800FDB1C(arg0);
            }
            if (M2C_FIELD(arg0, s32 *, 0x6AC) & 0x80000) {
                var_f0 = func_800FDC00(arg0);
            }
            M2C_FIELD(arg0, f32 *, 0x7C0) = arg2;
            M2C_FIELD(arg0, s32 *, 0x7C4) = 0;
            M2C_FIELD(arg0, s32 *, 0x6AC) = (s32) (M2C_FIELD(arg0, s32 *, 0x6AC) | 2);
            if (M2C_FIELD(arg0, s32 *, 0x370) != 0) {
                var_f0 = *(f32 *)0x800CD2A0;
                M2C_FIELD(arg0, f32 *, 0x764) = var_f0;
            }
        }
    }
    return var_f0;
}
