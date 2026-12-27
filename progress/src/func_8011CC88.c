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

void func_8011CC88(void *arg0, f32 arg1) {
    f32 var_f0;

    if (arg1 > 0.0f) {
        var_f0 = *(f32 *)0x800CE340;
        if (arg1 < var_f0) {
            /* Duplicate return node #2. Try simplifying control flow for better match */
            M2C_FIELD(arg0, f32 *, 0x650) = var_f0;
            return;
        }
        if (*(f32 *)0x800CE344 < arg1) {
            /* Duplicate return node #4. Try simplifying control flow for better match */
            M2C_FIELD(arg0, f32 *, 0x650) = 0.0f;
            return;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        M2C_FIELD(arg0, f32 *, 0x650) = arg1;
        return;
    }
    if (arg1 < 0.0f) {
        var_f0 = *(f32 *)0x800CE348;
        if (!(var_f0 < arg1)) {
            if (arg1 < *(f32 *)0x800CE34C) {
                /* Duplicate return node #4. Try simplifying control flow for better match */
                M2C_FIELD(arg0, f32 *, 0x650) = 0.0f;
                return;
            }
            M2C_FIELD(arg0, f32 *, 0x650) = arg1;
            return;
        }
        M2C_FIELD(arg0, f32 *, 0x650) = var_f0;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x650) = 0.0f;
}
