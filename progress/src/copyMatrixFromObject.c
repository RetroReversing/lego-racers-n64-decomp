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

/* Copies the 4x4 float matrix at obj's 0x1B0 field into dst. */
void copyMatrixFromObject(void *obj, void *dst) {
    M2C_FIELD(dst, f32 *, 0) = (f32) M2C_FIELD(obj, f32 *, 0x1B0);
    M2C_FIELD(dst, f32 *, 4) = (f32) M2C_FIELD(obj, f32 *, 0x1B4);
    M2C_FIELD(dst, f32 *, 8) = (f32) M2C_FIELD(obj, f32 *, 0x1B8);
    M2C_FIELD(dst, f32 *, 0xC) = (f32) M2C_FIELD(obj, f32 *, 0x1BC);
    M2C_FIELD(dst, f32 *, 0x10) = (f32) M2C_FIELD(obj, f32 *, 0x1C0);
    M2C_FIELD(dst, f32 *, 0x14) = (f32) M2C_FIELD(obj, f32 *, 0x1C4);
    M2C_FIELD(dst, f32 *, 0x18) = (f32) M2C_FIELD(obj, f32 *, 0x1C8);
    M2C_FIELD(dst, f32 *, 0x1C) = (f32) M2C_FIELD(obj, f32 *, 0x1CC);
    M2C_FIELD(dst, f32 *, 0x20) = (f32) M2C_FIELD(obj, f32 *, 0x1D0);
    M2C_FIELD(dst, f32 *, 0x24) = (f32) M2C_FIELD(obj, f32 *, 0x1D4);
    M2C_FIELD(dst, f32 *, 0x28) = (f32) M2C_FIELD(obj, f32 *, 0x1D8);
    M2C_FIELD(dst, f32 *, 0x2C) = (f32) M2C_FIELD(obj, f32 *, 0x1DC);
    M2C_FIELD(dst, f32 *, 0x30) = (f32) M2C_FIELD(obj, f32 *, 0x1E0);
    M2C_FIELD(dst, f32 *, 0x34) = (f32) M2C_FIELD(obj, f32 *, 0x1E4);
    M2C_FIELD(dst, f32 *, 0x38) = (f32) M2C_FIELD(obj, f32 *, 0x1E8);
    M2C_FIELD(dst, f32 *, 0x3C) = (f32) M2C_FIELD(obj, f32 *, 0x1EC);
}
