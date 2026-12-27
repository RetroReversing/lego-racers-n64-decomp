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

void setS32ByIndex(void *, s32, s32); /* matched callee */
M2C_UNK func_80123064(void *, M2C_UNK);             /* extern */

void func_80128384(void *arg0, M2C_UNK arg1) {
    void *temp_v0;
    void *var_a0;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
    var_a0 = M2C_FIELD(temp_v0, M2C_UNK **, 0x6C);
    if (var_a0 == NULL) {
        var_a0 = M2C_FIELD(temp_v0, M2C_UNK **, 0x78);
    }
    setS32ByIndex(var_a0, 0, M2C_FIELD(arg0, s32 *, 0x54));
    func_80123064(arg0, arg1);
}
