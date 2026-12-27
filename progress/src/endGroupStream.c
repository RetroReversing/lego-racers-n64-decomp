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
/* Closes a group's token stream: calls the reader's close hook, then its finish hook with code 3 if there is a reader. */
void endGroupStream(void *group, void *reader) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(reader, s32 **, 0x28);
    M2C_FIELD(temp_v0, s32 (**)(void *), 0x4C)(reader + M2C_FIELD(temp_v0, s16 *, 0x48));
    if (reader != NULL) {
        temp_v0_2 = M2C_FIELD(reader, s32 **, 0x28);
        M2C_FIELD(temp_v0_2, s32 (**)(void *, s32), 0x3C)(reader + M2C_FIELD(temp_v0_2, s16 *, 0x38), 3);
    }
}
