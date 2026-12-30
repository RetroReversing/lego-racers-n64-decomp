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

M2C_UNK func_800FD8B4(s32);                         /* extern */
M2C_UNK releaseActorEffect();                            /* extern */
M2C_UNK func_8011AD68(s32);                         /* extern */
M2C_UNK func_80130F3C(s32);                         /* extern */

void func_800FDA64(s32 arg0) {
    releaseActorEffect();
    func_80130F3C(arg0 + 0x738);
    func_800FD8B4(arg0);
    func_8011AD68(arg0);
}
