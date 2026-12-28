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

M2C_UNK func_8010E1E4(s32);                         /* extern */
M2C_UNK func_80119590(s32, s32);                    /* extern */
M2C_UNK func_8012D464(s32, void *);                 /* extern */

void func_80125B5C(void *arg0) {
    s32 temp_a0;
    s32 temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_a1 != 0) {
        func_80119590(M2C_FIELD(arg0, s32 *, 0x10), temp_a1);
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x44);
    if (temp_v1 != NULL) {
        temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 0x24);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *), 0xB4)(temp_v1 + M2C_FIELD(temp_v0, s16 *, 0xB0));
        func_8012D464(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, M2C_UNK **, 0x44));
        M2C_FIELD(arg0, M2C_UNK **, 0x44) = NULL;
    }
    temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x40);
    if (temp_v1_2 != NULL) {
        temp_v0_2 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0x24);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *), 0xB4)(temp_v1_2 + M2C_FIELD(temp_v0_2, s16 *, 0xB0));
        func_8012D464(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, M2C_UNK **, 0x40));
        M2C_FIELD(arg0, M2C_UNK **, 0x40) = NULL;
    }
    temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x3C);
    if (temp_v1_3 != NULL) {
        temp_v0_3 = M2C_FIELD(temp_v1_3, M2C_UNK **, 0x24);
        M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *), 0xB4)(temp_v1_3 + M2C_FIELD(temp_v0_3, s16 *, 0xB0));
        func_8012D464(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, M2C_UNK **, 0x3C));
        M2C_FIELD(arg0, M2C_UNK **, 0x3C) = NULL;
    }
    temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x1C);
    if (temp_v0_4 != NULL) {
        M2C_FIELD(temp_v0_4, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, M2C_UNK **, 0x1C) = NULL;
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x78);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    if (temp_a0 != 0) {
        func_8010E1E4(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s8 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 1;
}
