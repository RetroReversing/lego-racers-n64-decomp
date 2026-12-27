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

/* Clears the flag bit 0x40000000 on obj's node and on its three child nodes, the children only when their flags have the top bit set. */ void clearTreeNodeFlags(void *obj) {
    s32 flags2;
    s32 flags1;
    s32 flags0;
    void *selfNode;
    void *child0;
    void *child1;
    void *child2;

    selfNode = obj + 0x6C8;
    M2C_FIELD(selfNode, s32 *, 0x18) = (s32) (M2C_FIELD(selfNode, s32 *, 0x18) & 0xBFFFFFFF);
    child0 = M2C_FIELD(obj, M2C_UNK **, 0x740);
    if (child0 != NULL) {
        flags0 = M2C_FIELD(child0, s32 *, 0x18);
        if (flags0 < 0) {
            M2C_FIELD(child0, s32 *, 0x18) = (s32) (flags0 & 0xBFFFFFFF);
        }
    }
    child1 = M2C_FIELD(obj, M2C_UNK **, 0x744);
    if (child1 != NULL) {
        flags1 = M2C_FIELD(child1, s32 *, 0x18);
        if (flags1 < 0) {
            M2C_FIELD(child1, s32 *, 0x18) = (s32) (flags1 & 0xBFFFFFFF);
        }
    }
    child2 = M2C_FIELD(obj, M2C_UNK **, 0x748);
    if (child2 != NULL) {
        flags2 = M2C_FIELD(child2, s32 *, 0x18);
        if (flags2 < 0) {
            M2C_FIELD(child2, s32 *, 0x18) = (s32) (flags2 & 0xBFFFFFFF);
        }
    }
}
