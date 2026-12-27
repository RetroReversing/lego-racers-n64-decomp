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

/* Copies an object's position into outPos, first running its refresh slot 3 if the value at +0xC is negative. */ void getObjectPosition(void *obj, void *outPos) {
    void *vtbl;

    if (M2C_FIELD(obj, f32 *, 0xC) < 0.0f) {
        vtbl = M2C_FIELD(obj, M2C_UNK **, 0x24);
        M2C_FIELD(vtbl, M2C_UNK (**)(void *), 0xC)(obj + M2C_FIELD(vtbl, s16 *, 8));
    }
    M2C_FIELD(outPos, f32 *, 0) = (f32) M2C_FIELD(obj, f32 *, 0);
    M2C_FIELD(outPos, f32 *, 4) = (f32) M2C_FIELD(obj, f32 *, 4);
    M2C_FIELD(outPos, f32 *, 8) = (f32) M2C_FIELD(obj, f32 *, 8);
}
