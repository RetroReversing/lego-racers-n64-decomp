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

/* Walks the child list at +0x14 and calls each child's vtable method at 0x2C on it. */ void runChildList(void *owner) {
    void *vtable;
    void *child;

    child = M2C_FIELD(owner, M2C_UNK **, 0x14);
    if (child != NULL) {
        do {
            vtable = M2C_FIELD(child, M2C_UNK **, 0);
            M2C_FIELD(vtable, M2C_UNK (**)(void *), 0x2C)(child + M2C_FIELD(vtable, s16 *, 0x28));
            child = M2C_FIELD(child, M2C_UNK **, 8);
        } while (child != NULL);
    }
}
