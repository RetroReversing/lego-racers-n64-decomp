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

void markCheckpointTarget(s32, s32); /* matched callee */
void resetViewAndRangeState(s32); /* matched callee */
M2C_UNK func_80103928(s32);                         /* extern */

void func_80126F7C(void *arg0) {
    s32 temp_a1;
    void *temp_v1;

    func_80103928(arg0 + 0x30);
    resetViewAndRangeState(arg0 + 0x128);
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x1C);
    M2C_FIELD(arg0, s32 *, 4) = 1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    if (temp_v1 != NULL) {
        temp_a1 = M2C_FIELD(arg0, s32 *, 0x21C);
        if (temp_a1 != 0) {
            markCheckpointTarget(M2C_FIELD(temp_v1, s32 *, 0x44), temp_a1);
            M2C_FIELD(arg0, s32 *, 0x21C) = 0;
        }
    }
}
