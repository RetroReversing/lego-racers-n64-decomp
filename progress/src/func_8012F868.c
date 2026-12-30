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

void releaseRecordBlock(s32, void *); /* matched callee */
M2C_UNK func_8010D2E8(void *);                      /* extern */
M2C_UNK disarmSeekerBody(void *);                      /* extern */
M2C_UNK func_8012D464(s32, void *);                 /* extern */

void func_8012F868(void *arg0) {
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x30);
    M2C_FIELD(arg0, s32 *, 4) = 1;
    if (temp_a1 != NULL) {
        releaseRecordBlock(M2C_FIELD(arg0, s32 *, 0x2C), temp_a1);
        M2C_FIELD(arg0, M2C_UNK **, 0x30) = NULL;
    }
    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
    if (temp_a0 != NULL) {
        disarmSeekerBody(temp_a0);
        temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
        if (M2C_FIELD(temp_a0_2, s32 *, 0xD04) & 8) {
            func_8010D2E8(temp_a0_2);
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x18) = NULL;
    }
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x28);
    if (temp_v1 != NULL) {
        temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 0x24);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *), 0xB4)(temp_v1 + M2C_FIELD(temp_v0, s16 *, 0xB0));
        func_8012D464(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, M2C_UNK **, 0x28));
        M2C_FIELD(arg0, M2C_UNK **, 0x28) = NULL;
    }
    temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x24);
    if (temp_v1_2 != NULL) {
        temp_v0_2 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0x24);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *), 0xB4)(temp_v1_2 + M2C_FIELD(temp_v0_2, s16 *, 0xB0));
        func_8012D464(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, M2C_UNK **, 0x24));
        M2C_FIELD(arg0, M2C_UNK **, 0x24) = NULL;
    }
    temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x20);
    if (temp_v1_3 != NULL) {
        temp_v0_3 = M2C_FIELD(temp_v1_3, M2C_UNK **, 0x24);
        M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *), 0xB4)(temp_v1_3 + M2C_FIELD(temp_v0_3, s16 *, 0xB0));
        func_8012D464(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, M2C_UNK **, 0x20));
        M2C_FIELD(arg0, M2C_UNK **, 0x20) = NULL;
    }
}
