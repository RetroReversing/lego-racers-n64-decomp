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

/* Runs the sub-object's update (vtable slot 0xDC) only when its busy check (slot 0xCC) reports it is idle. */ void updateSubobjectIfIdle(void *obj) {
    void *subobj;
    void *vtbl;
    void *vtblAgain;

    subobj = M2C_FIELD(obj, s32 *, 0x50) + 0xD8;
    vtbl = M2C_FIELD(subobj, M2C_UNK **, 0x54);
    if (M2C_FIELD(vtbl, s32 (**)(void *), 0xCC)(subobj + M2C_FIELD(vtbl, s16 *, 0xC8)) == 0) {
        vtblAgain = M2C_FIELD(subobj, M2C_UNK **, 0x54);
        M2C_FIELD(vtblAgain, M2C_UNK (**)(void *), 0xDC)(subobj + M2C_FIELD(vtblAgain, s16 *, 0xD8));
    }
}
