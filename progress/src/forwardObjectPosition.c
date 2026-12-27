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

M2C_UNK getObjectPosition(M2C_UNK, M2C_UNK *);          /* extern */

/* Reads srcObj's position and passes it to the owner's target object through the target's method table, along with param. */ void forwardObjectPosition(void *owner, M2C_UNK srcObj, M2C_UNK param) {
    u8 pos[0x10];
    void *target;
    void *vtbl;

    target = M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0x10), M2C_UNK **, 0x64);
    getObjectPosition(srcObj, pos);
    vtbl = M2C_FIELD(target, M2C_UNK **, 0x11C);
    M2C_FIELD(vtbl, M2C_UNK (**)(void *, M2C_UNK *, M2C_UNK), 0x4C)(target + M2C_FIELD(vtbl, s16 *, 0x48), pos, param);
}
