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

/* Sets the x and y scale from the source rect over the destination rect; a zero-sized destination axis gives scale 0. */ void computeRectScale(void *outScale, void *srcRect, void *dstRect) {
    s32 dstY1;
    s32 dstX1;
    s32 dstY0;
    s32 dstX0;

    dstX0 = M2C_FIELD(dstRect, s32 *, 0);
    dstX1 = M2C_FIELD(dstRect, s32 *, 8);
    if (dstX0 >= dstX1) {
        M2C_FIELD(outScale, f32 *, 0x40) = 0.0f;
    } else {
        M2C_FIELD(outScale, f32 *, 0x40) = (f32) ((f32) (M2C_FIELD(srcRect, s32 *, 8) - M2C_FIELD(srcRect, s32 *, 0)) / (f32) (dstX1 - dstX0));
    }
    dstY0 = M2C_FIELD(dstRect, s32 *, 4);
    dstY1 = M2C_FIELD(dstRect, s32 *, 0xC);
    if (dstY0 >= dstY1) {
        M2C_FIELD(outScale, f32 *, 0x44) = 0.0f;
        return;
    }
    M2C_FIELD(outScale, f32 *, 0x44) = (f32) ((f32) (M2C_FIELD(srcRect, s32 *, 0xC) - M2C_FIELD(srcRect, s32 *, 4)) / (f32) (dstY1 - dstY0));
}
