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

/* Clears the 0x6 state bits in the object's flags word at 0x38 and sets 0x8 (active); if no 0x30 bits are set, it also sets 0x10. */ void setObjectActiveFlags(void *obj) {
    s32 newFlags;
    s32 baseFlags;

    baseFlags = M2C_FIELD(obj, s32 *, 0x38) & ~6;
    newFlags = baseFlags | 8;
    M2C_FIELD(obj, s32 *, 0x38) = newFlags;
    if (!(newFlags & 0x30)) {
        M2C_FIELD(obj, s32 *, 0x38) = (s32) (baseFlags | 0x18);
    }
}
