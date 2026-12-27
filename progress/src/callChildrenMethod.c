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

/* Calls the method at offset 0x84 of each child's class on every child in the owner's child array (count at 0x30, array at 0x34), passing the child's sub-object at its 0x80 offset plus the two arguments. */ void callChildrenMethod(void *owner, M2C_UNK param1, M2C_UNK param2) {
    u32 i;
    void *child;
    void *childClass;

    i = 0;
    if (M2C_FIELD(owner, u32 *, 0x30) != 0) {
        do {
            child = *(s32 *)((i * 4) + M2C_FIELD(owner, s32 *, 0x34));
            childClass = M2C_FIELD(child, M2C_UNK **, 0x24);
            M2C_FIELD(childClass, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x84)(child + M2C_FIELD(childClass, s16 *, 0x80), param1, param2);
            i += 1;
        } while (i < (u32) M2C_FIELD(owner, u32 *, 0x30));
    }
}
