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

/* Copies the 3x3 rotation block (nine floats at +0x28..+0x48) from src into dst's 4-float-row matrix layout. */ void copyObjectRotation(void *src, void *dst) {
    M2C_FIELD(dst, f32 *, 0) = (f32) M2C_FIELD(src, f32 *, 0x28);
    M2C_FIELD(dst, f32 *, 4) = (f32) M2C_FIELD(src, f32 *, 0x2C);
    M2C_FIELD(dst, f32 *, 8) = (f32) M2C_FIELD(src, f32 *, 0x30);
    M2C_FIELD(dst, f32 *, 0x10) = (f32) M2C_FIELD(src, f32 *, 0x34);
    M2C_FIELD(dst, f32 *, 0x14) = (f32) M2C_FIELD(src, f32 *, 0x38);
    M2C_FIELD(dst, f32 *, 0x18) = (f32) M2C_FIELD(src, f32 *, 0x3C);
    M2C_FIELD(dst, f32 *, 0x20) = (f32) M2C_FIELD(src, f32 *, 0x40);
    M2C_FIELD(dst, f32 *, 0x24) = (f32) M2C_FIELD(src, f32 *, 0x44);
    M2C_FIELD(dst, f32 *, 0x28) = (f32) M2C_FIELD(src, f32 *, 0x48);
}
