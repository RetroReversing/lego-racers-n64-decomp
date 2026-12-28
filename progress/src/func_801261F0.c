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

void func_801261F0(void *arg0, void *arg1) {
    s32 temp_v1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1_2;
    void *temp_v1_3;

    temp_v1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_v1 != 6) {
        if (temp_v1 == 4) {
            temp_v0 = M2C_FIELD(arg1, M2C_UNK **, 0x12C);
            M2C_FIELD(temp_v0, M2C_UNK (**)(void *, s32, M2C_UNK), 0x174)(arg1 + M2C_FIELD(temp_v0, s16 *, 0x170), (s32) (((f32) M2C_FIELD(arg0, s32 *, 8) / *(f32 *)0x800CEA34) * *(f32 *)0x800CEA38), 1);
        }
        temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x44);
        temp_v0_2 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0x24);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, void *), 0x44)(temp_v1_2 + M2C_FIELD(temp_v0_2, s16 *, 0x40), arg1);
        temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x40);
        temp_v0_3 = M2C_FIELD(temp_v1_3, M2C_UNK **, 0x24);
        M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, void *), 0x44)(temp_v1_3 + M2C_FIELD(temp_v0_3, s16 *, 0x40), arg1);
        if (M2C_FIELD(arg0, s32 *, 4) == 4) {
            temp_v0_4 = M2C_FIELD(arg1, M2C_UNK **, 0x12C);
            M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *), 0x17C)(arg1 + M2C_FIELD(temp_v0_4, s16 *, 0x178));
        }
    }
}
