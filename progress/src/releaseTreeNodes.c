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

void unlinkTreeNode(void *); /* matched callee */
M2C_UNK clearTreeNodeFlags();              /* extern */
M2C_UNK listRemoveNode(void *);        /* extern */

/* Clears the owner's tree node flags, then unlinks and removes each released node from its list and sets the owner's state to 3. */ void releaseTreeNodes(void *owner) {
    void *node0;
    void *node1;
    void *node2;

    clearTreeNodeFlags();
    node0 = M2C_FIELD(owner, M2C_UNK **, 0x740);
    if ((node0 != NULL) && (M2C_FIELD(node0, s32 *, 0x18) < 0)) {
        unlinkTreeNode(node0);
        listRemoveNode(M2C_FIELD(owner, M2C_UNK **, 0x740));
    }
    node1 = M2C_FIELD(owner, M2C_UNK **, 0x744);
    if ((node1 != NULL) && (M2C_FIELD(node1, s32 *, 0x18) < 0)) {
        unlinkTreeNode(node1);
        listRemoveNode(M2C_FIELD(owner, M2C_UNK **, 0x744));
    }
    node2 = M2C_FIELD(owner, M2C_UNK **, 0x748);
    if ((node2 != NULL) && (M2C_FIELD(node2, s32 *, 0x18) < 0)) {
        unlinkTreeNode(node2);
        listRemoveNode(M2C_FIELD(owner, M2C_UNK **, 0x748));
    }
    M2C_FIELD(owner, s32 *, 0x2BC) = 3;
}
