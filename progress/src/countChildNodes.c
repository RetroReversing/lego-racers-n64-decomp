/* adapted from similar verified C in func_800AC4D0 in Donald Duck Goin' Qu (matched), with its names changed by decompdecomp */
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

/* Counts the nodes in the linked list headed at +0x14 of parent, following each node's next pointer at +0x8. */ s32 countChildNodes(void *parent) {
    s32 count;
    void *node;

    node = M2C_FIELD(parent, M2C_UNK **, 20);
    count = 0;
    if (node != NULL) {
        do {
            node = M2C_FIELD(node, M2C_UNK **, 8);
            count += 1;
        } while (node != NULL);
    }
    return count;
}
