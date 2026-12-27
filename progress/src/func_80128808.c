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

void initMaterialTable(void *, s32, u32); /* matched callee */
M2C_UNK func_801200AC(void *, void *, s32);         /* extern */
M2C_UNK func_80128854();                            /* extern */

void func_80128808(void *arg0) {
    func_80128854();
    initMaterialTable(arg0 + 8, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u8 *, 0x1889) + M2C_FIELD(arg0, u8 *, 0x1884));
    func_801200AC(arg0 + 0x18BC, arg0, M2C_FIELD(arg0, s32 *, 4));
}
