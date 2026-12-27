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

M2C_UNK func_80116DCC(void *);                      /* extern */
M2C_UNK func_80119590(s32, s32);                    /* extern */
M2C_UNK func_8011A9F4();                            /* extern */

void func_8011AD68(void *arg0) {
    s32 temp_a1;
    s32 temp_a1_2;

    func_8011A9F4();
    func_80116DCC(arg0);
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x6D0);
    if (temp_a1 != 0) {
        func_80119590(M2C_FIELD(arg0, s32 *, 0x15C), temp_a1);
        M2C_FIELD(arg0, s32 *, 0x6D0) = 0;
    }
    temp_a1_2 = M2C_FIELD(arg0, s32 *, 0x6D4);
    if (temp_a1_2 != 0) {
        func_80119590(M2C_FIELD(arg0, s32 *, 0x15C), temp_a1_2);
        M2C_FIELD(arg0, s32 *, 0x6D4) = 0;
    }
}
