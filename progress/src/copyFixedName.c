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

/* Copies up to 8 characters of src into dst, zero-pads to 8 bytes, and terminates dst at byte 8. */ void copyFixedName(void *dst, u8 *src) {
    s32 var_v0;
    s32 var_v1;
    u8 *var_a1;
    u8 var_a2;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_a1 = src;
    var_a2 = *var_a1;
    var_v1 = 0;
    if (var_a2 == 0) {
        goto block_5;
    }
loop_1:
    var_a1 += 1;
    if (var_v1 >= 8) {
        goto block_7;
    }
    *(u8 *)(dst + var_v1) = var_a2;
    var_a2 = *var_a1;
    var_v1 += 1;
    if (var_a2 != 0) {
        goto loop_1;
    }
    var_v0 = var_v1 < 8;
    goto block_6;
block_4:
    *(u8 *)(dst + var_v1) = 0;
    var_v1 += 1;
block_5:
    var_v0 = var_v1 < 8;
block_6:
    if (var_v0 != 0) {
        goto block_4;
    }
block_7:
    M2C_FIELD(dst, s8 *, 8) = 0;
    return;
}
