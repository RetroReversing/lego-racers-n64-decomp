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

void startBounceTween(void *, void *, s32, s32); /* matched callee */
void *func_8012CB18(void *, void *);                /* extern */

void func_8012CC64(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void *var_a0;

    var_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x1948);
    if (var_a0 == NULL) {
        var_a0 = func_8012CB18(arg0, arg0 + 0x1940);
    } else {
        M2C_FIELD(arg0, M2C_UNK **, 0x1948) = (void *) M2C_FIELD(var_a0, M2C_UNK **, 0x284);
    }
    M2C_FIELD(var_a0, M2C_UNK **, 0x284) = (void *) M2C_FIELD(arg0, M2C_UNK **, 0x1940);
    M2C_FIELD(arg0, M2C_UNK **, 0x1940) = var_a0;
    startBounceTween(var_a0, arg1, arg2, arg3);
}
