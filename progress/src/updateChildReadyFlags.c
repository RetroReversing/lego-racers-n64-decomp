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

/* Updates the ready flags in owner: four slot flags at 0x00-0x0C and two child flags at 0x10/0x14, each set from the child's vtable check (1 when it returns 0). */ void updateChildReadyFlags(void *owner) {
    u32 i;
    void *childVtbl;
    void *child2Vtbl;
    void *child3Vtbl;
    void *child;
    void *child2;
    void *child3;
    void *flagPtr;

    i = 0;
    flagPtr = owner;
    do {
        if (M2C_FIELD(flagPtr, s32 *, 0) != 0) {
            child = M2C_FIELD(flagPtr, M2C_UNK **, 0x40);
            childVtbl = M2C_FIELD(child, M2C_UNK **, 0x98);
            M2C_FIELD(flagPtr, s32 *, 0) = (s32) (M2C_FIELD(childVtbl, s32 (**)(void *), 0xAC)(child + M2C_FIELD(childVtbl, s16 *, 0xA8)) == 0);
        }
        i += 1;
        flagPtr += 4;
    } while (i < 4U);
    if (M2C_FIELD(owner, s32 *, 0x10) != 0) {
        child2 = M2C_FIELD(owner, M2C_UNK **, 0x38);
        if (child2 != NULL) {
            child2Vtbl = M2C_FIELD(child2, M2C_UNK **, 0x98);
            M2C_FIELD(owner, s32 *, 0x10) = (s32) (M2C_FIELD(child2Vtbl, s32 (**)(void *), 0xAC)(child2 + M2C_FIELD(child2Vtbl, s16 *, 0xA8)) == 0);
        }
    }
    if (M2C_FIELD(owner, s32 *, 0x14) != 0) {
        child3 = M2C_FIELD(owner, M2C_UNK **, 0x3C);
        if (child3 != NULL) {
            child3Vtbl = M2C_FIELD(child3, M2C_UNK **, 0x98);
            M2C_FIELD(owner, s32 *, 0x14) = (s32) (M2C_FIELD(child3Vtbl, s32 (**)(void *), 0xAC)(child3 + M2C_FIELD(child3Vtbl, s16 *, 0xA8)) == 0);
        }
    }
}
