/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

/* When the end marker matches base + 0x21F4, clears the 0x40000000 flag in the flag word
 * (offset 0x18) of each of the eight sub-objects that sit inside the base object. */
void clearSubObjectFlags(s32 base, s32 end) {
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;

    if (end == (base + 0x21F4)) {
        temp_v1 = base + 0x1DF8;
        M2C_FIELD(temp_v1, s32 *, 0x18) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x18) & 0xBFFFFFFF);
        temp_v1_2 = base + 0x720;
        M2C_FIELD(temp_v1_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_v1_2, s32 *, 0x18) & 0xBFFFFFFF);
        temp_v1_3 = base + 0x77C;
        M2C_FIELD(temp_v1_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_v1_3, s32 *, 0x18) & 0xBFFFFFFF);
        temp_v1_4 = base + 0x7D8;
        M2C_FIELD(temp_v1_4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_v1_4, s32 *, 0x18) & 0xBFFFFFFF);
        temp_v1_5 = base + 0x834;
        M2C_FIELD(temp_v1_5, s32 *, 0x18) = (s32) (M2C_FIELD(temp_v1_5, s32 *, 0x18) & 0xBFFFFFFF);
        temp_v1_6 = base + 0x890;
        M2C_FIELD(temp_v1_6, s32 *, 0x18) = (s32) (M2C_FIELD(temp_v1_6, s32 *, 0x18) & 0xBFFFFFFF);
        temp_v1_7 = base + 0x908;
        M2C_FIELD(temp_v1_7, s32 *, 0x18) = (s32) (M2C_FIELD(temp_v1_7, s32 *, 0x18) & 0xBFFFFFFF);
        temp_v1_8 = base + 0x980;
        M2C_FIELD(temp_v1_8, s32 *, 0x18) = (s32) (M2C_FIELD(temp_v1_8, s32 *, 0x18) & 0xBFFFFFFF);
    }
}
