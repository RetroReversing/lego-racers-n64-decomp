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

M2C_UNK func_80100DE0(s32);                         /* extern */
M2C_UNK func_801040A4(s32);                         /* extern */
M2C_UNK func_80104F80(s32);                         /* extern */
M2C_UNK func_80105260(s32);                         /* extern */
M2C_UNK func_80105548(s32);                         /* extern */
M2C_UNK func_80105614(s32);                         /* extern */
M2C_UNK func_80105A24(s32);                         /* extern */
M2C_UNK func_80105E7C();                            /* extern */
M2C_UNK func_80106B74(s32);                         /* extern */
M2C_UNK func_80106F2C(s32);                         /* extern */
M2C_UNK func_80107434(s32);                         /* extern */

void func_80104DD8(s32 arg0) {
    func_80105E7C();
    func_80107434(arg0);
    func_80106B74(arg0);
    func_80105A24(arg0);
    func_80105614(arg0);
    func_80105548(arg0);
    func_80100DE0(arg0 + 0x27E0);
    func_80106F2C(arg0);
    func_80105260(arg0);
    func_80104F80(arg0);
    func_801040A4(arg0);
}
