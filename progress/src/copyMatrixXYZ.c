/* identical to func_8002AF2C in PAPERBOY (matched), with its names changed by decompdecomp */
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

/* Copies the xyz entries of the 4x4 float matrix src into dst, leaving the w column (0x1C, 0x2C, 0x3C, 0x4C) untouched. */ void copyMatrixXYZ(void *dst, void *src) {
    M2C_FIELD(dst, f32 *, 0x10) = (f32) M2C_FIELD(src, f32 *, 0x10);
    M2C_FIELD(dst, f32 *, 0x14) = (f32) M2C_FIELD(src, f32 *, 0x14);
    M2C_FIELD(dst, f32 *, 0x18) = (f32) M2C_FIELD(src, f32 *, 0x18);
    M2C_FIELD(dst, f32 *, 0x20) = (f32) M2C_FIELD(src, f32 *, 0x20);
    M2C_FIELD(dst, f32 *, 0x24) = (f32) M2C_FIELD(src, f32 *, 0x24);
    M2C_FIELD(dst, f32 *, 0x28) = (f32) M2C_FIELD(src, f32 *, 0x28);
    M2C_FIELD(dst, f32 *, 0x30) = (f32) M2C_FIELD(src, f32 *, 0x30);
    M2C_FIELD(dst, f32 *, 0x34) = (f32) M2C_FIELD(src, f32 *, 0x34);
    M2C_FIELD(dst, f32 *, 0x38) = (f32) M2C_FIELD(src, f32 *, 0x38);
    M2C_FIELD(dst, f32 *, 0x40) = (f32) M2C_FIELD(src, f32 *, 0x40);
    M2C_FIELD(dst, f32 *, 0x44) = (f32) M2C_FIELD(src, f32 *, 0x44);
    M2C_FIELD(dst, f32 *, 0x48) = (f32) M2C_FIELD(src, f32 *, 0x48);
}
