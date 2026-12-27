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

/* Resizes a window to fit inside its parent minus a margin, shifting its origin by the change in extent. */ void fitWindowToParent(void *window, s32 margin) {
    s32 oldExtent;
    s32 newExtent;
    void *parent;

    parent = M2C_FIELD(window, M2C_UNK **, 0);
    if (parent != NULL) {
        newExtent = (M2C_FIELD(parent, s32 *, 0x38) - M2C_FIELD(parent, s32 *, 0x30)) - margin;
    } else {
        newExtent = M2C_FIELD(window, s32 *, 0x38);
    }
    oldExtent = M2C_FIELD(window, s32 *, 0x38);
    M2C_FIELD(window, s32 *, 0x38) = newExtent;
    M2C_FIELD(window, s32 *, 0x30) = (s32) (newExtent - (oldExtent - M2C_FIELD(window, s32 *, 0x30)));
}
