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

/**
 * Marks the panel's root and child objects dirty.
 */
void markPopupObjectsDirty(void *panel) {
    s32 flagsC;
    s32 flagsB;
    s32 flagsA;
    void *rootObj;
    void *childA;
    void *childB;
    void *childC;

    rootObj = panel + 0x6C8;
    M2C_FIELD(rootObj, s32 *, 0x18) = (s32) (M2C_FIELD(rootObj, s32 *, 0x18) | 0x40000000);
    childA = M2C_FIELD(panel, M2C_UNK **, 0x740);
    if (childA != NULL) {
        flagsA = M2C_FIELD(childA, s32 *, 0x18);
        if (flagsA < 0) {
            M2C_FIELD(childA, s32 *, 0x18) = (s32) (flagsA | 0x40000000);
        }
    }
    childB = M2C_FIELD(panel, M2C_UNK **, 0x744);
    if (childB != NULL) {
        flagsB = M2C_FIELD(childB, s32 *, 0x18);
        if (flagsB < 0) {
            M2C_FIELD(childB, s32 *, 0x18) = (s32) (flagsB | 0x40000000);
        }
    }
    childC = M2C_FIELD(panel, M2C_UNK **, 0x748);
    if (childC != NULL) {
        flagsC = M2C_FIELD(childC, s32 *, 0x18);
        if (flagsC < 0) {
            M2C_FIELD(childC, s32 *, 0x18) = (s32) (flagsC | 0x40000000);
        }
    }
}
