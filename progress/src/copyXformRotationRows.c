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

/* Copies the 3x3 rotation of a transform into three vec3 rows, one row per destination. */
void copyXformRotationRows(Xform *xform, f32 *row0, f32 *row1, f32 *row2) {
    row0[0] = xform->rot[0][0];
    row0[1] = xform->rot[0][1];
    row0[2] = xform->rot[0][2];
    row1[0] = xform->rot[1][0];
    row1[1] = xform->rot[1][1];
    row1[2] = xform->rot[1][2];
    row2[0] = xform->rot[2][0];
    row2[1] = xform->rot[2][1];
    row2[2] = xform->rot[2][2];
}
