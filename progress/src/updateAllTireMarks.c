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

M2C_UNK updateTireMarks(void *, M2C_UNK); /* extern */

/* Advances the tire mark trail for every entry in the array that has its flag bit set. */ void updateAllTireMarks(void *marks, M2C_UNK dt) {
    s32 byteOffset;
    u32 i;
    void *mark;

    i = 0;
    byteOffset = 0;
loop_1:
    if (i < (u32) M2C_FIELD(marks, u32 *, 4)) {
        mark = byteOffset + M2C_FIELD(marks, s32 *, 0);
        if (M2C_FIELD(mark, u8 *, 0x33C) & 1) {
            updateTireMarks(mark, dt);
        }
        byteOffset += 0x34C;
        i += 1;
        goto loop_1;
    }
}
