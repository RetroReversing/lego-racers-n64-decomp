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

s32 func_8004AE90(void *);                          /* extern */
s32 getSurfaceGreenBitWidth(void *);                          /* extern */
s32 bitWidthMaskBlue__16GolSurfaceFormat(void *);                          /* extern */
s32 bitWidthMaskAlpha__16GolSurfaceFormat(void *);                          /* extern */
s32 getRedChannelShift();                                /* extern */
s32 getGreenChannelShift(void *);                          /* extern */
s32 getBlueChannelShift(void *);                          /* extern */
s32 getAlphaShift(void *);                          /* extern */

/* Splits a packed pixel into its red, green, blue and alpha channels and writes each as an 8-bit byte, using the format's masks and bit widths. */ void unpackPixelToBytes(void *format, s32 pixel, void *out) {
    u32 red;
    u32 green;
    u32 blue;
    u32 alpha;

    red = (u32) (pixel & M2C_FIELD(format, s32 *, 0)) >> getRedChannelShift();
    green = (u32) (pixel & M2C_FIELD(format, s32 *, 4)) >> getGreenChannelShift(format);
    blue = (u32) (pixel & M2C_FIELD(format, s32 *, 8)) >> getBlueChannelShift(format);
    alpha = (u32) (pixel & M2C_FIELD(format, s32 *, 0xC)) >> getAlphaShift(format);
    M2C_FIELD(out, s8 *, 0) = (s8) (red << (8 - func_8004AE90(format)));
    M2C_FIELD(out, s8 *, 1) = (s8) (green << (8 - getSurfaceGreenBitWidth(format)));
    M2C_FIELD(out, s8 *, 2) = (s8) (blue << (8 - bitWidthMaskBlue__16GolSurfaceFormat(format)));
    M2C_FIELD(out, s8 *, 3) = (s8) (alpha << (8 - bitWidthMaskAlpha__16GolSurfaceFormat(format)));
}
