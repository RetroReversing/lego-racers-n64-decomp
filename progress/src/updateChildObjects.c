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

/* Calls slot 4 of each child object's vtable (through the child's pointer table) with the child's sub-object and arg. */ void updateChildObjects(void *owner, M2C_UNK arg) {
    u32 index;
    void *child;
    void *childVt;

    index = 0;
    if (M2C_FIELD(owner, u32 *, 0x30) != 0) {
        do {
            child = *(s32 *)((index * 4) + M2C_FIELD(owner, s32 *, 0x34));
            childVt = M2C_FIELD(child, M2C_UNK **, 0x24);
            M2C_FIELD(childVt, M2C_UNK (**)(void *, M2C_UNK), 0x44)(child + M2C_FIELD(childVt, s16 *, 0x40), arg);
            index += 1;
        } while (index < (u32) M2C_FIELD(owner, u32 *, 0x30));
    }
}
