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

M2C_UNK setParentValue(void *, M2C_UNK); /* extern */

/* If the object has a child (at 0x9E8), calls the child's reset method, then stores value as the object's parent value. */ void resetChildAndSetValue(void *object, M2C_UNK value) {
    void *childClass;
    void *child;

    child = M2C_FIELD(object, M2C_UNK **, 0x9E8);
    if (child != NULL) {
        childClass = M2C_FIELD(child, M2C_UNK **, 0x54);
        M2C_FIELD(childClass, M2C_UNK (**)(void *), 0x34)(child + M2C_FIELD(childClass, s16 *, 0x30));
    }
    setParentValue(object, value);
}
