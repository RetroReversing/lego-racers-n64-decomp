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

M2C_UNK func_800FDA64();                            /* extern */
M2C_UNK func_8011AC18(void *, void *, s32, s32, s32, f32, f32, f32, f32); /* extern */
M2C_UNK mat3_to_quat(void *, void *);               /* extern */

void func_800FD984(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11) {
    void *temp_v0;

    if (M2C_FIELD(arg0, s32 *, 0x6DC) != 0) {
        func_800FDA64();
    }
    M2C_FIELD(arg0, s32 *, 0x6DC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x6E0) = arg2;
    M2C_FIELD(arg0, s32 *, 0x6E4) = arg3;
    M2C_FIELD(arg0, s32 *, 0x6E8) = arg6;
    func_8011AC18(arg0, arg4, arg5, arg6, arg7, arg8, arg9, arg10, arg11);
    temp_v0 = M2C_FIELD(arg4, M2C_UNK **, 0x24);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, void *), 0x14)(arg4 + M2C_FIELD(temp_v0, s16 *, 0x10), arg0 + 0x6EC);
    mat3_to_quat(arg4 + 0x28, arg0 + 0x6F8);
    M2C_FIELD(arg0, s32 *, 0x724) = 0;
}
