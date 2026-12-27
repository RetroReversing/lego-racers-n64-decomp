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

/* Multiplies the input vector by the 3x3 rotation in xf and writes the result to out. out may alias in. */
void rotateVec3ByObject(Xform *xf, f32 *in, f32 *out) {
    out[0] = (f32) (in[0] * xf->rot[0][0]);
    out[1] = (f32) (in[0] * xf->rot[1][0]);
    out[2] = (f32) (in[0] * xf->rot[2][0]);
    out[0] = (f32) (out[0] + (in[1] * xf->rot[0][1]));
    out[1] = (f32) (out[1] + (in[1] * xf->rot[1][1]));
    out[2] = (f32) (out[2] + (in[1] * xf->rot[2][1]));
    out[0] = (f32) (out[0] + (in[2] * xf->rot[0][2]));
    out[1] = (f32) (out[1] + (in[2] * xf->rot[1][2]));
    out[2] = (f32) (out[2] + (in[2] * xf->rot[2][2]));
}
