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

/* Zeroes the link pointers, counts and flag byte of a view (fields 0x9C-0xC4). */
void clearViewLinkFields(void *view) {
    M2C_FIELD(view, s32 *, 0xA8) = 0;
    M2C_FIELD(view, s32 *, 0xB0) = 0;
    M2C_FIELD(view, s32 *, 0xB8) = 0;
    M2C_FIELD(view, s32 *, 0xB4) = 0;
    M2C_FIELD(view, s32 *, 0xBC) = 0;
    M2C_FIELD(view, s32 *, 0xC0) = 0;
    M2C_FIELD(view, s32 *, 0xA0) = 0;
    M2C_FIELD(view, s32 *, 0xA4) = 0;
    M2C_FIELD(view, s8 *, 0xC4) = 0;
    M2C_FIELD(view, s32 *, 0x9C) = 0;
    M2C_FIELD(view, s32 *, 0xAC) = 0;
}
