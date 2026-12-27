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

s32 releaseAllocatedBuffer(void *); /* matched callee */
void releaseObjectSlot(void **); /* matched callee */
M2C_UNK func_80101CC4(void *);                      /* extern */

void func_80107434(void *arg0) {
    s32 var_s0;
    s32 var_s1;
    u32 var_s2;

    var_s2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x21C) != 0) {
        var_s1 = 0x23C;
        var_s0 = 0x31C;
        do {
            releaseObjectSlot(arg0 + var_s0);
            func_80101CC4(arg0 + var_s1);
            var_s1 += 0x70;
            var_s2 += 1;
            var_s0 += 0x24;
        } while (var_s2 < 2U);
    }
    releaseAllocatedBuffer(arg0 + 0x220);
}
